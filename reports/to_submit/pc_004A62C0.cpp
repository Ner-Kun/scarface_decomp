// verify: python portal/verify.py reports/to_submit/pc_004A62C0.cpp --va 0x004A62C0 --bin pc --match 'sub_004A62C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A62C0
// unit: same source as xb 0x00082330 (sub_00082330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00076CF0 (Proto 0x00076CF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004A62C0 (Proto 0x00082330, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004A62C0(int a1)
{
    return *(int*)(a1 + 20) != 0;
}
