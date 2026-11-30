// verify: python portal/verify.py reports/to_submit/pc_006BF3A0.cpp --va 0x006BF3A0 --bin pc --match 'sub_006BF3A0'
// bin: pc
// va: 0x006BF3A0
// unit: byte twin of xb 0x002C8590 (sub_002C8590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0028A870 (Proto 0x0028A870), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BF3A0 (Proto 0x002C8590, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BF3A0(int a1)
{
    return (((((*(unsigned char*)a1 << 8) + *(unsigned char*)(a1 + 1)) << 8) + *(unsigned char*)(a1 + 2)) << 8) + *(unsigned char*)(a1 + 3);
}
