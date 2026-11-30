// verify: python portal/verify.py reports/to_submit/pc_005709A0.cpp --va 0x005709A0 --bin pc --match 'sub_005709A0'
// bin: pc
// va: 0x005709A0
// unit: same source as xb 0x00162490 (sub_00162490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001467C0 (Proto 0x001467C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005709A0 (Proto 0x00162490, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005709A0(int a1, bool a2, float a3)
{
    *(bool*)a1 = a2;
    *(float*)(a1 + 4) = a3;
    return a1;
}
