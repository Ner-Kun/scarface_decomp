// verify: python portal/verify.py reports/to_submit/pc_0071EF00.cpp --va 0x0071EF00 --bin pc --match 'sub_0071EF00'
// bin: pc
// va: 0x0071EF00
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031F910 (sub_0031F910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071EF00 (0x0031F910, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073CFA4[];
extern "C" Object DAT_00822B0C;
extern "C" char sub_004ED2D0[];

void __cdecl sub_0071EF00(void)
{
    DAT_00822B0C.sub_004374C0(49, 35, 21, 33, 17, (int)DAT_0073CFA4, (int)sub_004ED2D0, 208, 0, 0);
}
