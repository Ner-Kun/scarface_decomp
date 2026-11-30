// verify: python portal/verify.py reports/to_submit/pc_00528AC0.cpp --va 0x00528AC0 --bin pc --match 'sub_00528AC0'
// bin: pc
// va: 0x00528AC0
// unit: byte twin of xb 0x0011D7A0 (sub_0011D7A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102770 (Proto 0x00102770), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528AC0 (Proto 0x0011D7A0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005289B0(int, int);

void __stdcall sub_00528AC0(int a1)
{
    sub_005289B0(a1, 0);
}
