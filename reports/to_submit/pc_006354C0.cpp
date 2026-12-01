// verify: python portal/verify.py reports/to_submit/pc_006354C0.cpp --va 0x006354C0 --bin pc --match 'sub_006354C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006354C0
// unit: same source as xb 0x00216100 (sub_00216100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006354C0 (0x00216100, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00636740();
};

bool __cdecl sub_006354C0(int a1)
{
    return *(int*)(((Object*)a1)->sub_00636740() + 1400) == 3;
}
