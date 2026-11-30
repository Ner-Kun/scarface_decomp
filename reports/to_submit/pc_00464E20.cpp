// verify: python portal/verify.py reports/to_submit/pc_00464E20.cpp --va 0x00464E20 --bin pc --match 'sub_00464E20'
// bin: pc
// va: 0x00464E20
// unit: byte twin of xb 0x0004A4A0 (sub_0004A4A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00464E20 (0x0004A4A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00468A70(int, int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00464E20(int a1, int a2, int a3)
{
    ((Object*)*(int*)(*(int*)(DAT_008111D0 + 4) + (a1 * 4)))->sub_00468A70(a2, a3);
}
