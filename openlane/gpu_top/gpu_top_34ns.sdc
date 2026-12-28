create_clock [get_ports clk] -name core_clock -period 34.0
set_input_delay 4.0 -clock core_clock [all_inputs]
set_output_delay 4.0 -clock core_clock [all_outputs]
set_load 0.0334 [all_outputs]
set_driving_cell -lib_cell sky130_fd_sc_hd__inv_2 -pin Y [all_inputs]
set_clock_uncertainty 0.25 [get_clocks core_clock]
