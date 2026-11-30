// verify: python portal/verify.py reports/to_submit/pc_0049CD30.cpp --va 0x0049CD30 --bin pc --match 'sub_0049CD30'
// bin: pc
// va: 0x0049CD30
// unit: byte twin of xb 0x00079610 (sub_00079610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049CD30 (0x00079610, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A5CC0(int, int, int);
};

extern "C" int __cdecl sub_00481130(int);

void __cdecl sub_0049CD30(int a1, int a2, int a3, int a4)
{
    int t1;

    t1 = *(int*)(a1 + 4);
    ((Object*)t1)->sub_004A5CC0(sub_00481130(a2), a3, a4);
}
