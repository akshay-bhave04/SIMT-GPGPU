set pdk_dir "$::env(HOME)/.volare/sky130A"
read_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/techlef/sky130_fd_sc_hd__nom.tlef"
read_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef"
read_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_1kbyte_1rw1r_32x256_8.lef"
read_lef "$pdk_dir/libs.ref/sky130_sram_macros/lef/sky130_sram_2kbyte_1rw1r_32x512_8.lef"

read_liberty "$pdk_dir/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
read_liberty "$pdk_dir/libs.ref/sky130_sram_macros/lib/sky130_sram_1kbyte_1rw1r_32x256_8_TT_1p8V_25C.lib"
read_liberty "$pdk_dir/libs.ref/sky130_sram_macros/lib/sky130_sram_2kbyte_1rw1r_32x512_8_TT_1p8V_25C.lib"

read_db openlane/gpu_top/or2/04_groute34.odb
read_sdc openlane/gpu_top/gpu_top_34ns.sdc

estimate_parasitics -global_routing
puts "=== POST-GRT SETUP (MAX) ==="
report_checks -path_delay max -digits 3
puts "=== POST-GRT HOLD (MIN) ==="
report_checks -path_delay min -digits 3
puts "=== DESIGN AREA & UTILIZATION ==="
report_design_area
puts "=== POWER ESTIMATE ==="
report_power -digits 3
exit
