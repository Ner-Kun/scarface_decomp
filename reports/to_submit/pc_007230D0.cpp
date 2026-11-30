// verify: python portal/verify.py reports/to_submit/pc_007230D0.cpp --va 0x007230D0 --bin pc --match 'sub_007230D0'
// bin: pc
// va: 0x007230D0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003195E0 (sub_003195E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_007230D0 (0x003195E0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0074E7D0[];
extern "C" Object DAT_0082750C;
extern "C" char sub_005A6A40[];

void __cdecl sub_007230D0(void)
{
    DAT_0082750C.sub_004374C0(52, 38, 10, 85, 1, (int)DAT_0074E7D0, (int)sub_005A6A40, 509, 0, 1);
}
