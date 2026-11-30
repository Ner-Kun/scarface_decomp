// verify: python portal/verify.py reports/to_submit/pc_007256E0.cpp --va 0x007256E0 --bin pc --match 'sub_007256E0'
// bin: pc
// va: 0x007256E0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031B620 (sub_0031B620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_007256E0 (0x0031B620, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00759D6C[];
extern "C" Object DAT_0082ACF0;
extern "C" char sub_005E7C00[];

void __cdecl sub_007256E0(void)
{
    DAT_0082ACF0.sub_004374C0(53, 39, 24, 86, 0, (int)DAT_00759D6C, (int)sub_005E7C00, 64, 0, 1);
}
