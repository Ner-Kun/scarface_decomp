// verify: python portal/verify.py reports/to_submit/pc_006BCDC0.cpp --va 0x006BCDC0 --bin pc --match 'sub_006BCDC0'
// bin: pc
// va: 0x006BCDC0
// unit: byte twin of xb 0x002BDD00 (sub_002BDD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027FC90 (Proto 0x0027FC90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BCDC0 (Proto 0x002BDD00, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BCDC0(int a1)
{
    *(int*)(a1 + 112) |= 1;
    return a1;
}
