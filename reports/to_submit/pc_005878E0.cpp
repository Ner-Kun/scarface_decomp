// verify: python portal/verify.py reports/to_submit/pc_005878E0.cpp --va 0x005878E0 --bin pc --match 'sub_005878E0'
// bin: pc
// va: 0x005878E0
// unit: same source as xb 0x00178650 (sub_00178650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005878E0 (0x00178650, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00573FD0(int);
};

void __cdecl sub_005878E0(int a1)
{
    ((Object*)a1)->sub_00573FD0(*(int*)(a1 + 216));
}
