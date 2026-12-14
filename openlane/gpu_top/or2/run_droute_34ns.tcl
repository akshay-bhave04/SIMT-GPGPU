set pdk_dir "$::env(HOME)/.volare/sky130A"
set sc_lef   "$pdk_dir/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef"
set tech_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/techlef/sky130_fd_sc_hd__nom.tlef"
set sc_lib   "$pdk_dir/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
set sram1k_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_1kbyte_1rw1r_32x256_8.lef"
set sram2k_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_2kbyte_1rw1r_32x512_8.lef"
set sram1k_lib "$pdk_dir/libs.ref/sky130_sram_macros/lib/sky130_sram_1kbyte_1rw1r_32x256_8_TT_1p8V_25C.lib"
set sram2k_lib "$pdk_dir/libs.ref/sky130_sram_macros/lib/sky130_sram_2kbyte_1rw1r_32x512_8_TT_1p8V_25C.lib"

read_lef $tech_lef
read_lef $sc_lef
read_lef $sram1k_lef
read_lef $sram2k_lef

read_liberty $sc_lib
read_liberty $sram1k_lib
read_liberty $sram2k_lib

read_db openlane/gpu_top/or2/04_groute34.odb
read_sdc openlane/gpu_top/gpu_top_34ns.sdc

# Fix DRT-0305 across all hierarchical tie-high/tie-low nets (one_, zero_)
set block [ord::get_db_block]
foreach net [$block getNets] {
    set name [$net getName]
    set sig_type [$net getSigType]
    if {$name ne "VDD" && $name ne "VSS" && ($sig_type eq "POWER" || $sig_type eq "GROUND")} {
        puts "Fixing hierarchical net $name sigType from $sig_type to SIGNAL"
        $net setSigType SIGNAL
        $net clearSpecial
    }
}

set_routing_layers -signal met1-met5 -clock met3-met5
global_route -congestion_iterations 50 -allow_congestion -verbose
detailed_route -output_drc openlane/gpu_top/or2/droute34_drc.rpt -verbose 1

write_db openlane/gpu_top/or2/05_droute34.odb
write_def openlane/gpu_top/or2/gpu_top.def

puts "=== FINAL POST-ROUTE TIMING & AREA ==="
report_checks -path_delay max -digits 3
report_checks -path_delay min -digits 3
report_design_area
exit
