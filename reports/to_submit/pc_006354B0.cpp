// verify: python portal/verify.py reports/to_submit/pc_006354B0.cpp --va 0x006354B0 --bin pc --match 'sub_006354B0'
// bin: pc
// va: 0x006354B0
// unit: same source as xb 0x002160F0 (sub_002160F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006354B0 (0x002160F0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00636740();
};

bool __cdecl sub_006354B0(int a1)
{
    return *(bool*)(((Object*)a1)->sub_00636740() + 1324);
}
