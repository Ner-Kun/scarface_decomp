// verify: python portal/verify.py reports/to_submit/pc_0071BC00.cpp --va 0x0071BC00 --bin pc --match 'sub_0071BC00'
// bin: pc
// va: 0x0071BC00
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003154F0 (sub_003154F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071BC00 (0x003154F0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00736454[];
extern "C" Object DAT_0080ECF8;
extern "C" char sub_0043FCF0[];

void __cdecl sub_0071BC00(void)
{
    DAT_0080ECF8.sub_004374C0(17, 21, 7, 59, 38, (int)DAT_00736454, (int)sub_0043FCF0, 80, 0, 0);
}
