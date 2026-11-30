// verify: python portal/verify.py reports/to_submit/pc_004A02F0.cpp --va 0x004A02F0 --bin pc --match 'sub_004A02F0'
// bin: pc
// va: 0x004A02F0
// unit: byte twin of xb 0x0007CB70 (sub_0007CB70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A02F0 (0x0007CB70, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0049F210(int, int, int, int, int);
};

void __cdecl sub_004A02F0(int a1, int a2, int a3, int a4, int a5, int a6)
{
    ((Object*)a1)->sub_0049F210(a2, a3, a4, a5, a6);
}
