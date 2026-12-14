set pdk_dir "$::env(HOME)/.volare/sky130A"
read_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/techlef/sky130_fd_sc_hd__nom.tlef"
read_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef"
read_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_1kbyte_1rw1r_32x256_8.lef"
read_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_2kbyte_1rw1r_32x512_8.lef"

read_db openlane/gpu_top/or2/04_groute34.odb

# Fix DRT-0305 across all hierarchical tie-high/tie-low nets
set block [ord::get_db_block]
foreach net [$block getNets] {
    set name [$net getName]
    set sig_type [$net getSigType]
    if {$name ne "VDD" && $name ne "VSS" && ($sig_type eq "POWER" || $sig_type eq "GROUND")} {
        $net setSigType SIGNAL
        $net clearSpecial
    }
}

set_routing_layers -signal met1-met5 -clock met3-met5
global_route -congestion_iterations 50 -allow_congestion

set_thread_count 2
detailed_route -output_drc openlane/gpu_top/or2/droute34_drc.rpt -verbose 1

write_db openlane/gpu_top/or2/05_droute34.odb
write_def openlane/gpu_top/or2/gpu_top.def
exit
