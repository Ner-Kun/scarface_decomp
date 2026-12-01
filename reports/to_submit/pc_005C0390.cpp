// verify: python portal/verify.py reports/to_submit/pc_005C0390.cpp --va 0x005C0390 --bin pc --match 'sub_005C0390' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C0390
// unit: same source as xb 0x001BD6D0 (sub_001BD6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C0390 (0x001BD6D0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827508;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_005C0390(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_00827508;
    *(unsigned char*)(t1 + 90) = (unsigned char)(*(bool*)(t1 + 90) ^ ((unsigned char)(((unsigned char)(((unsigned char)(sub_004C05C0(*(int*)(a3 + 4)) << 1)) ^ *(bool*)(t1 + 90))) & 2)));
    *(int*)(t1 + 80) = -1;
}
