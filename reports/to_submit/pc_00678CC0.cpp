// verify: python portal/verify.py reports/to_submit/pc_00678CC0.cpp --va 0x00678CC0 --bin pc --match 'sub_00678CC0'
// bin: pc
// va: 0x00678CC0
// what: Always returns 640.
// how: twin
// unit: byte twin of xb 0x0024E1F0 (sub_0024E1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0020BCD0 (Proto 0x0020BCD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00678CC0 (Proto 0x0024E1F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00678CC0(void)
{
    return 640;
}
