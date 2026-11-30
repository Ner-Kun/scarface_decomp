// verify: python portal/verify.py reports/to_submit/pc_006B8C40.cpp --va 0x006B8C40 --bin pc --match 'sub_006B8C40'
// bin: pc
// va: 0x006B8C40
// unit: byte twin of xb 0x002B9B80 (sub_002B9B80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027BB10 (Proto 0x0027BB10), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B8C40 (Proto 0x002B9B80, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B8C40(int a1)
{
    *(int*)(a1 + 112) |= 4096;
    return a1;
}
