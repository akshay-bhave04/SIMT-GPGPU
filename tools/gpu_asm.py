#!/usr/bin/env python3
"""
SIMT GPGPU Assembler & Disassembler (CUSTOM-0 / CUSTOM-1 / CUSTOM-2)
Matches rtl/gpu/vector_decoder.sv bit-for-bit.
"""

import argparse
import json
import re
import sys
from typing import Dict, List, Tuple

OP_CUSTOM0 = 0b0001011  # 0x0B: Vector/Shared Load & Store
OP_CUSTOM1 = 0b0101011  # 0x2B: SIMT Control Flow
OP_CUSTOM2 = 0b1011011  # 0x5B: Vector ALU

ALU_OPS = {
    "VADD":  (0b0000000, 0b000),
    "VSUB":  (0b0000000, 0b001),
    "VAND":  (0b0000000, 0b010),
    "VOR":   (0b0000000, 0b011),
    "VXOR":  (0b0000000, 0b100),
    "VMUL":  (0b0000000, 0b101),
    "VQMUL": (0b0000001, 0b000),
    "VFADD": (0b0000001, 0b001),
    "VFMUL":    (0b0000001, 0b010),
    "VSLL":     (0b0000100, 0b000),
    "VSRL":     (0b0000100, 0b001),
    "VSRA":     (0b0000100, 0b010),
    "VCMPEQ":   (0b0000100, 0b011),
    "VCMPLT":   (0b0000100, 0b100),
    "VCMPGT":   (0b0000100, 0b101),
    "SATOMADD": (0b0000101, 0b000),
    "VFMIN":    (0b0000101, 0b001),
    "VFMAX":    (0b0000101, 0b010),
}
ALU_REV = {v: k for k, v in ALU_OPS.items()}

MEM_LOAD_OPS = {
    "VLOAD": 0b000,
    "SLOAD": 0b010,
}
MEM_STORE_OPS = {
    "VSTORE": 0b001,
    "SSTORE": 0b011,
}
MEM_REV = {
    0b000: "VLOAD",
    0b001: "VSTORE",
    0b010: "SLOAD",
    0b011: "SSTORE",
}

BRANCH_OPS = {
    "VBEQ": 0b000,
    "VBNE": 0b001,
    "VBLT": 0b010,
    "VBGE": 0b011,
}
BRANCH_REV = {v: k for k, v in BRANCH_OPS.items()}


def parse_reg(tok: str) -> int:
    tok = tok.strip().lower()
    m = re.fullmatch(r"[vx](\d+)", tok)
    if not m:
        raise ValueError(f"Invalid vector register '{tok}' (expected v0..v31)")
    reg = int(m.group(1))
    if not (0 <= reg <= 31):
        raise ValueError(f"Register out of range: {tok}")
    return reg


def parse_int(tok: str) -> int:
    return int(tok.strip(), 0)


def parse_mem_operand(operands: List[str]) -> Tuple[int, int]:
    """Parses either ['16(v1)'] or ['v1', '16'] -> (rs1, imm)."""
    if len(operands) == 1:
        m = re.fullmatch(r"([+-]?(?:0x[0-9a-fA-F]+|\d+))\s*\(\s*([vx]\d+)\s*\)", operands[0].strip())
        if not m:
            raise ValueError(f"Invalid memory operand '{operands[0]}' (expected imm(vRs1))")
        imm = parse_int(m.group(1))
        rs1 = parse_reg(m.group(2))
        return rs1, imm
    elif len(operands) == 2:
        rs1 = parse_reg(operands[0])
        imm = parse_int(operands[1])
        return rs1, imm
    raise ValueError(f"Expected 1 or 2 address operands, got {operands}")


def encode_r(funct7: int, rs2: int, rs1: int, funct3: int, rd: int, opcode: int) -> int:
    return (
        ((funct7 & 0x7F) << 25)
        | ((rs2 & 0x1F) << 20)
        | ((rs1 & 0x1F) << 15)
        | ((funct3 & 0x7) << 12)
        | ((rd & 0x1F) << 7)
        | (opcode & 0x7F)
    )


def encode_i(imm: int, rs1: int, funct3: int, rd: int, opcode: int) -> int:
    if not (-2048 <= imm <= 2047):
        raise ValueError(f"12-bit signed immediate out of range: {imm}")
    imm12 = imm & 0xFFF
    return (
        (imm12 << 20)
        | ((rs1 & 0x1F) << 15)
        | ((funct3 & 0x7) << 12)
        | ((rd & 0x1F) << 7)
        | (opcode & 0x7F)
    )


def encode_s(imm: int, rs2: int, rs1: int, funct3: int, opcode: int) -> int:
    if not (-2048 <= imm <= 2047):
        raise ValueError(f"12-bit signed S-immediate out of range: {imm}")
    imm12 = imm & 0xFFF
    imm_hi = (imm12 >> 5) & 0x7F
    imm_lo = imm12 & 0x1F
    return (
        (imm_hi << 25)
        | ((rs2 & 0x1F) << 20)
        | ((rs1 & 0x1F) << 15)
        | ((funct3 & 0x7) << 12)
        | (imm_lo << 7)
        | (opcode & 0x7F)
    )


def encode_b(imm: int, rs2: int, rs1: int, funct3: int, opcode: int) -> int:
    if imm % 2 != 0:
        raise ValueError(f"Branch target offset must be 2-byte aligned, got {imm}")
    if not (-4096 <= imm <= 4094):
        raise ValueError(f"13-bit signed branch offset out of range: {imm}")
    imm13 = imm & 0x1FFF
    b12 = (imm13 >> 12) & 0x1
    b11 = (imm13 >> 11) & 0x1
    b10_5 = (imm13 >> 5) & 0x3F
    b4_1 = (imm13 >> 1) & 0xF
    return (
        (b12 << 31)
        | (b10_5 << 25)
        | ((rs2 & 0x1F) << 20)
        | ((rs1 & 0x1F) << 15)
        | ((funct3 & 0x7) << 12)
        | (b4_1 << 8)
        | (b11 << 7)
        | (opcode & 0x7F)
    )


def sign_extend(val: int, bits: int) -> int:
    sign_bit = 1 << (bits - 1)
    return (val & (sign_bit - 1)) - (val & sign_bit)


def assemble(source: str, base_pc: int = 0) -> Tuple[List[int], Dict[str, int]]:
    labels: Dict[str, int] = {}
    parsed_lines: List[Tuple[int, int, str]] = []
    pc = base_pc

    for line_no, raw in enumerate(source.splitlines(), start=1):
        line = re.split(r"//|#|;", raw, maxsplit=1)[0].strip()
        if not line:
            continue

        while ":" in line:
            lbl, rest = line.split(":", 1)
            lbl = lbl.strip()
            if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_.]*", lbl):
                raise SyntaxError(f"Line {line_no}: invalid label '{lbl}'")
            if lbl in labels:
                raise SyntaxError(f"Line {line_no}: duplicate label '{lbl}'")
            labels[lbl] = pc
            line = rest.strip()

        if line:
            parsed_lines.append((line_no, pc, line))
            pc += 4

    machine_words: List[int] = []
    for line_no, cur_pc, stmt in parsed_lines:
        parts = stmt.split(None, 1)
        mnem = parts[0].upper()
        arg_str = parts[1] if len(parts) > 1 else ""
        ops = [a.strip() for a in arg_str.split(",")] if arg_str else []

        try:
            if mnem == "NOP":
                word = 0x00000000
            elif mnem == "S2R":
                if len(ops) != 2:
                    raise ValueError("S2R expects 2 operands: vd, sreg (tid|warpid|ctaid|ntid)")
                vd = parse_reg(ops[0])
                sreg = ops[1].strip().lower().lstrip("%")
                sreg_map = {"tid": 0, "tid.x": 0, "warpid": 1, "ctaid": 2, "ctaid.x": 2, "ntid": 3, "ntid.x": 3}
                if sreg not in sreg_map:
                    raise ValueError(f"Unknown special register '{ops[1]}'")
                word = encode_r(0b0000010, 0, 0, sreg_map[sreg], vd, OP_CUSTOM2)
            elif mnem == "VMOVI":
                if len(ops) != 2:
                    raise ValueError("VMOVI expects 2 operands: vd, imm8")
                vd = parse_reg(ops[0])
                imm8 = parse_int(ops[1])
                if not (-128 <= imm8 <= 127):
                    raise ValueError(f"imm8 out of range (-128..127): {imm8}")
                u8 = imm8 & 0xFF
                word = encode_r(0b0000011, (u8 >> 3) & 0x1F, 0, u8 & 0x7, vd, OP_CUSTOM2)
            elif mnem == "VADDI":
                if len(ops) != 3:
                    raise ValueError("VADDI expects 3 operands: vd, vs1, imm8")
                vd, vs1 = parse_reg(ops[0]), parse_reg(ops[1])
                imm8 = parse_int(ops[2])
                if not (-128 <= imm8 <= 127):
                    raise ValueError(f"imm8 out of range (-128..127): {imm8}")
                u8 = imm8 & 0xFF
                word = encode_r(0b0000011, (u8 >> 3) & 0x1F, vs1, u8 & 0x7, vd, OP_CUSTOM2)
            elif mnem in ALU_OPS:
                if len(ops) != 3:
                    raise ValueError(f"{mnem} expects 3 operands: vd, vs1, vs2")
                vd, vs1, vs2 = parse_reg(ops[0]), parse_reg(ops[1]), parse_reg(ops[2])
                f7, f3 = ALU_OPS[mnem]
                word = encode_r(f7, vs2, vs1, f3, vd, OP_CUSTOM2)
            elif mnem in MEM_LOAD_OPS:
                if len(ops) < 2:
                    raise ValueError(f"{mnem} expects vd, imm(vs1)")
                vd = parse_reg(ops[0])
                rs1, imm = parse_mem_operand(ops[1:])
                word = encode_i(imm, rs1, MEM_LOAD_OPS[mnem], vd, OP_CUSTOM0)
            elif mnem in MEM_STORE_OPS:
                if len(ops) < 2:
                    raise ValueError(f"{mnem} expects vs2, imm(vs1)")
                vs2 = parse_reg(ops[0])
                rs1, imm = parse_mem_operand(ops[1:])
                word = encode_s(imm, vs2, rs1, MEM_STORE_OPS[mnem], OP_CUSTOM0)
            elif mnem in BRANCH_OPS:
                if len(ops) != 3:
                    raise ValueError(f"{mnem} expects vs1, vs2, target")
                vs1, vs2 = parse_reg(ops[0]), parse_reg(ops[1])
                target = ops[2]
                offset = (labels[target] - cur_pc) if target in labels else parse_int(target)
                word = encode_b(offset, vs2, vs1, BRANCH_OPS[mnem], OP_CUSTOM1)
            elif mnem == "JMP":
                if len(ops) != 1:
                    raise ValueError("JMP expects 1 operand: target")
                target = ops[0]
                offset = (labels[target] - cur_pc) if target in labels else parse_int(target)
                word = encode_i(offset, 0, 0b100, 0, OP_CUSTOM1)
            elif mnem == "JOIN":
                word = encode_i(0, 0, 0b101, 0, OP_CUSTOM1)
            elif mnem in ("BAR.SYNC", "BAR"):
                word = encode_i(0, 0, 0b110, 0, OP_CUSTOM1)
            elif mnem == "HALT":
                word = encode_i(0, 0, 0b111, 0, OP_CUSTOM1)
            else:
                raise ValueError(f"Unknown mnemonic '{mnem}'")
        except Exception as exc:
            raise SyntaxError(f"Line {line_no} ('{stmt}'): {exc}") from exc

        machine_words.append(word)

    return machine_words, labels


def disassemble_word(word: int, pc: int = 0) -> str:
    if word == 0:
        return "NOP"
    opcode = word & 0x7F
    rd = (word >> 7) & 0x1F
    funct3 = (word >> 12) & 0x7
    rs1 = (word >> 15) & 0x1F
    rs2 = (word >> 20) & 0x1F

    funct7 = (word >> 25) & 0x7F
    if opcode == OP_CUSTOM2 and (funct7, funct3) in ALU_REV:
        return f"{ALU_REV[(funct7, funct3)]} v{rd}, v{rs1}, v{rs2}"
    elif opcode == OP_CUSTOM2 and funct7 == 0b0000010 and funct3 in (0, 1, 2, 3):
        names = {0: "tid", 1: "warpid", 2: "ctaid", 3: "ntid"}
        return f"S2R v{rd}, {names[funct3]}"
    elif opcode == OP_CUSTOM2 and funct7 == 0b0000011:
        imm8 = sign_extend(((rs2 & 0x1F) << 3) | (funct3 & 0x7), 8)
        if rs1 == 0:
            return f"VMOVI v{rd}, {imm8}"
        return f"VADDI v{rd}, v{rs1}, {imm8}"
    elif opcode == OP_CUSTOM0 and funct3 in MEM_REV:
        mnem = MEM_REV[funct3]
        if funct3 in (0b000, 0b010):
            imm = sign_extend((word >> 20) & 0xFFF, 12)
            return f"{mnem} v{rd}, {imm}(v{rs1})"
        else:
            imm12 = (((word >> 25) & 0x7F) << 5) | ((word >> 7) & 0x1F)
            imm = sign_extend(imm12, 12)
            return f"{mnem} v{rs2}, {imm}(v{rs1})"
    elif opcode == OP_CUSTOM1:
        if funct3 in BRANCH_REV:
            b12 = (word >> 31) & 0x1
            b10_5 = (word >> 25) & 0x3F
            b4_1 = (word >> 8) & 0xF
            b11 = (word >> 7) & 0x1
            imm13 = (b12 << 12) | (b11 << 11) | (b10_5 << 5) | (b4_1 << 1)
            imm = sign_extend(imm13, 13)
            return f"{BRANCH_REV[funct3]} v{rs1}, v{rs2}, {imm}  // -> 0x{pc + imm:04x}"
        elif funct3 == 0b100:
            imm = sign_extend((word >> 20) & 0xFFF, 12)
            return f"JMP {imm}  // -> 0x{pc + imm:04x}"
        elif funct3 == 0b101:
            return "JOIN"
        elif funct3 == 0b110:
            return "BAR.SYNC"
        elif funct3 == 0b111:
            return "HALT"
    return f".word 0x{word:08x}"


def self_test() -> None:
    sample = """
    start:
        VLOAD  v1, 0(v0)
        VLOAD  v2, 32(v0)
        VBLT   v1, v2, taken_path
        VSUB   v3, v1, v2
        JMP    after_branch
    taken_path:
        VADD   v3, v1, v2
    after_branch:
        JOIN
        SSTORE v3, 0(v0)
        BAR.SYNC
        SLOAD  v4, 0(v0)
        VMUL   v5, v4, v1
        VSTORE v5, 64(v0)
        HALT
    """
    words, labels = assemble(sample)
    assert labels["start"] == 0 and labels["taken_path"] == 20 and labels["after_branch"] == 24
    disasm_lines = [disassemble_word(w, i * 4) for i, w in enumerate(words)]
    words_roundtrip, _ = assemble("\n".join(disasm_lines))
    assert words == words_roundtrip, f"Round-trip mismatch:\n{words}\nvs\n{words_roundtrip}"
    print(f"PASS: gpu_asm.py self-test ({len(words)} instructions encoded & round-trip verified)")


def main() -> None:
    parser = argparse.ArgumentParser(description="SIMT GPGPU Assembler & Disassembler")
    parser.add_argument("input", nargs="?", help="Input .s assembly file (or .hex when --disasm)")
    parser.add_argument("-o", "--output", help="Output file path (default: stdout)")
    parser.add_argument("--format", choices=["hex", "json", "sv"], default="hex")
    parser.add_argument("--disasm", action="store_true", help="Disassemble hex words into assembly")
    parser.add_argument("--self-test", action="store_true", help="Run built-in round-trip test")
    args = parser.parse_args()

    if args.self_test:
        self_test()
        return

    if not args.input:
        parser.error("Input file required unless --self-test is specified")

    with open(args.input, "r") as f:
        text = f.read()

    if args.disasm:
        words = [int(tok, 16) for tok in re.findall(r"[0-9a-fA-F]{8}", text)]
        out = "\n".join(f"0x{i*4:04x}: {disassemble_word(w, i*4)}" for i, w in enumerate(words)) + "\n"
    else:
        words, labels = assemble(text)
        if args.format == "hex":
            out = "\n".join(f"{w:08x}" for w in words) + "\n"
        elif args.format == "json":
            out = json.dumps({"words": words, "hex": [f"0x{w:08x}" for w in words], "labels": labels}, indent=2) + "\n"
        else:
            out = "\n".join(f"mem[{i}] = 32'h{w:08x}; // {disassemble_word(w, i*4)}" for i, w in enumerate(words)) + "\n"

    if args.output:
        with open(args.output, "w") as f:
            f.write(out)
    else:
        sys.stdout.write(out)


if __name__ == "__main__":
    main()
