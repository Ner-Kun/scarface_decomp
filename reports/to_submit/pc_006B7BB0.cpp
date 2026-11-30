// verify: python portal/verify.py reports/to_submit/pc_006B7BB0.cpp --va 0x006B7BB0 --bin pc --match 'sub_006B7BB0'
// bin: pc
// va: 0x006B7BB0
// unit: byte twin of xb 0x002B8AF0 (sub_002B8AF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027AA80 (Proto 0x0027AA80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B7BB0 (Proto 0x002B8AF0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B7BB0(int a1)
{
    return *(int*)(a1 + 84);
}
