// verify: python portal/verify.py reports/to_submit/pc_006BD5F0.cpp --va 0x006BD5F0 --bin pc --match 'sub_006BD5F0'
// bin: pc
// va: 0x006BD5F0
// unit: byte twin of xb 0x002C67E0 (sub_002C67E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00288AC0 (Proto 0x00288AC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BD5F0 (Proto 0x002C67E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BD5F0(int a1, int a2, int a3, int a4)
{
    *(int*)(a1 + 72) = a2;
    *(int*)(a1 + 64) = a3;
    *(int*)(a1 + 68) = a4;
    return a1;
}
