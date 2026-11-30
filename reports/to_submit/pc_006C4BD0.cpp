// verify: python portal/verify.py reports/to_submit/pc_006C4BD0.cpp --va 0x006C4BD0 --bin pc --match 'sub_006C4BD0'
// bin: pc
// va: 0x006C4BD0
// unit: byte twin of xb 0x002EE670 (sub_002EE670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BBE10 (Proto 0x002BBE10), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C4BD0 (Proto 0x002EE670, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __stdcall sub_006C4BD0(int a1, int a2, float a3)
{
    *(float*)(a1 + (a2 * 4) + 8) = a3;
    return a2;
}
