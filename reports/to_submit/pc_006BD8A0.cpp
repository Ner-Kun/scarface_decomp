// verify: python portal/verify.py reports/to_submit/pc_006BD8A0.cpp --va 0x006BD8A0 --bin pc --match 'sub_006BD8A0'
// bin: pc
// va: 0x006BD8A0
// unit: byte twin of xb 0x002C6A90 (sub_002C6A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00288D70 (Proto 0x00288D70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BD8A0 (Proto 0x002C6A90, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BD8A0(int a1, int a2, int a3, int a4)
{
    *(int*)(a1 + 580) = a2;
    *(int*)(a1 + 584) = a3;
    *(int*)(a1 + 588) = a4;
    return a1;
}
