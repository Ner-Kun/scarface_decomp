// verify: python portal/verify.py reports/to_submit/pc_00461AE0.cpp --va 0x00461AE0 --bin pc --match 'sub_00461AE0'
// bin: pc
// va: 0x00461AE0
// unit: byte twin of xb 0x00047E90 (sub_00047E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461AE0 (0x00047E90, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00469EA0(int, int, int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461AE0(int a1, int a2, int a3)
{
    ((Object*)*(int*)(DAT_008111D0 + 28))->sub_00469EA0(a1, a2, a3);
}
