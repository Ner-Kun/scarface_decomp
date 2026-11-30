// verify: python portal/verify.py reports/to_submit/pc_005EB450.cpp --va 0x005EB450 --bin pc --match 'sub_005EB450'
// bin: pc
// va: 0x005EB450
// unit: same source as xb 0x001D2870 (sub_001D2870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019ADE0 (Proto 0x0019ADE0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005EB450 (Proto 0x001D2870, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005EB450(int a1)
{
    return (((unsigned int)*(int*)(a1 + 48)) >> 9) & 511;
}
