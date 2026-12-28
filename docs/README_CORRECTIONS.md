# Review & Reporting Corrections

- Benchmarks vs. Clock: Label sw/run_benchmarks.py results as golden-model (SimtGpuSimulator) cycles at a 100 MHz reference clock; keep Sky130A post-GRT timing (~23 MHz, 43.021 ns path, WNS -9.418 ns at 34 ns) separate from measured RTL throughput.
- Tree Reduction: Standardize on the audited sw/run_benchmarks.py figure (131 cycles / 58.6% lane utilization) rather than older 135-cycle / 59.8% notes.
- FP32 Semantics: Document RTZ/truncation, FTZ/subnormal handling, and NaN/Inf edge cases explicitly as simplified/non-full IEEE-754 where applicable.
- Git History: Note that a public remote snapshot may appear squashed or partial compared to local phase tags (phase0_complete through phase8_ppa_baseline).
