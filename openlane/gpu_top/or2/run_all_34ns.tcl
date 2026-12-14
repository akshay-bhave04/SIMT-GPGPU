set pdk_dir "$::env(HOME)/.volare/sky130A"
set sc_lef  "$pdk_dir/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef"
set tech_lef "$pdk_dir/libs.ref/sky130_fd_sc_hd/techlef/sky130_fd_sc_hd__nom.tlef"
set sc_lib  "$pdk_dir/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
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

read_verilog openlane/gpu_top/gpu_top.nl.v
link_design gpu_top
read_sdc openlane/gpu_top/gpu_top_34ns.sdc

# 1. Floorplan (3000 x 2400 um) & Macro Placement
initialize_floorplan -die_area "0 0 3000 2400" -core_area "20 20 2980 2380" -site unithd
make_tracks

set block [ord::get_db_block]
foreach {inst_name x y} {
    processor/dmem_unit/u_dmem_sram_lo 80 80
    processor/dmem_unit/u_dmem_sram_hi 900 80
    processor/imem/u_imem_sram         1720 80
} {
    set inst [$block findInst $inst_name]
    if {$inst ne "NULL"} {
        $inst setOrigin [expr {int($x * 1000)}] [expr {int($y * 1000)}]
        $inst setOrient R0
        $inst setPlacementStatus FIRM
        puts "Placed macro $inst_name at ($x, $y)"
    } else {
        puts "WARNING: Could not find macro $inst_name"
    }
}

add_global_connection -net VDD -pin_pattern {^VPWR$} -power
add_global_connection -net VDD -pin_pattern {^VPB$} -power
add_global_connection -net VDD -pin_pattern {^vccd1$} -power
add_global_connection -net VSS -pin_pattern {^VGND$} -ground
add_global_connection -net VSS -pin_pattern {^VNB$} -ground
add_global_connection -net VSS -pin_pattern {^vssd1$} -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS

tapcell -distance 13 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
place_pins -hor_layers met3 -ver_layers met2

# PDN Grid
define_pdn_grid -name core_grid -voltage_domains {CORE}
add_pdn_stripe -grid core_grid -layer met1 -width 0.48 -followpins
add_pdn_stripe -grid core_grid -layer met4 -width 1.60 -pitch 50.0 -offset 13.0
add_pdn_stripe -grid core_grid -layer met5 -width 1.60 -pitch 50.0 -offset 13.0
add_pdn_connect -grid core_grid -layers {met1 met4}
add_pdn_connect -grid core_grid -layers {met4 met5}
define_pdn_grid -macro -default -name macro_grid -orient {R0 R180 MX MY} -halo {10 10}
add_pdn_connect -grid macro_grid -layers {met4 met5}
pdngen

write_db openlane/gpu_top/or2/01_floorplan.odb

# 2. Global & Detailed Placement
set_wire_rc -signal -layer met2
set_wire_rc -clock  -layer met5
global_placement -density 0.62 -pad_left 2 -pad_right 2
detailed_placement
check_placement -verbose
write_db openlane/gpu_top/or2/02_place.odb

# 3. Clock Tree Synthesis & Post-CTS Repair
clock_tree_synthesis -root_buf sky130_fd_sc_hd__clkbuf_16 -buf_list {sky130_fd_sc_hd__clkbuf_1 sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8 sky130_fd_sc_hd__clkbuf_16} -sink_clustering_enable
set_propagated_clock [all_clocks]
estimate_parasitics -placement
repair_timing -setup -hold
detailed_placement
write_db openlane/gpu_top/or2/03_cts34.odb

# 4. Global Route & Post-GRT Repair
set_routing_layers -signal met1-met5 -clock met3-met5
global_route -congestion_iterations 100 -allow_congestion -verbose
estimate_parasitics -global_routing
repair_timing -setup -hold
global_route -congestion_iterations 100 -allow_congestion -verbose
write_db openlane/gpu_top/or2/04_groute34.odb

puts "=== POST-GRT TIMING (34 ns) ==="
report_checks -path_delay max -fields {slew cap input nets fanout} -digits 3
report_checks -path_delay min -fields {slew cap input nets fanout} -digits 3

# 5. Detailed Route
detailed_route -output_drc openlane/gpu_top/or2/droute34_drc.rpt -verbose 1
write_db openlane/gpu_top/or2/05_droute34.odb
write_def openlane/gpu_top/or2/gpu_top.def

puts "=== FINAL POST-ROUTE TIMING & AREA ==="
report_checks -path_delay max -digits 3
report_checks -path_delay min -digits 3
report_design_area
exit
