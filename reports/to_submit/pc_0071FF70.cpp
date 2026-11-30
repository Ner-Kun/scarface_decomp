// verify: python portal/verify.py reports/to_submit/pc_0071FF70.cpp --va 0x0071FF70 --bin pc --match 'sub_0071FF70'
// bin: pc
// va: 0x0071FF70
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00316950 (sub_00316950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071FF70 (0x00316950, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0074119C[];
extern "C" Object DAT_00823AB4;
extern "C" char sub_0051E420[];

void __cdecl sub_0071FF70(void)
{
    DAT_00823AB4.sub_004374C0(42, 29, 26, 69, 10, (int)DAT_0074119C, (int)sub_0051E420, 64, 0, 0);
}
