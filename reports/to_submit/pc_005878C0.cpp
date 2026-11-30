// verify: python portal/verify.py reports/to_submit/pc_005878C0.cpp --va 0x005878C0 --bin pc --match 'sub_005878C0'
// bin: pc
// va: 0x005878C0
// unit: same source as xb 0x00178630 (sub_00178630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005878C0 (0x00178630, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00577040(int, int);
};

void __cdecl sub_005878C0(int a1)
{
    ((Object*)a1)->sub_00577040(*(int*)(a1 + 172), 0);
}
