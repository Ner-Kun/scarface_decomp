// verify: python portal/verify.py reports/to_submit/pc_0049DF70.cpp --va 0x0049DF70 --bin pc --match 'sub_0049DF70'
// bin: pc
// va: 0x0049DF70
// unit: byte twin of xb 0x0007A860 (sub_0007A860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049DF70 (0x0007A860, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0049D780(int, int, int, int);
};

void __cdecl sub_0049DF70(int a1, int a2, int a3, int a4, int a5)
{
    ((Object*)a1)->sub_0049D780(a2, a3, a4, a5);
}
