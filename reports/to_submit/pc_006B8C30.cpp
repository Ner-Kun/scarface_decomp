// verify: python portal/verify.py reports/to_submit/pc_006B8C30.cpp --va 0x006B8C30 --bin pc --match 'sub_006B8C30'
// bin: pc
// va: 0x006B8C30
// unit: byte twin of xb 0x002B9B70 (sub_002B9B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027BB00 (Proto 0x0027BB00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B8C30 (Proto 0x002B9B70, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00400000[];

int __cdecl sub_006B8C30(int a1)
{
    *(int*)(a1 + 108) |= (int)DAT_00400000;
    return a1;
}
