// verify: python portal/verify.py reports/to_submit/pc_0071B8C0.cpp --va 0x0071B8C0 --bin pc --match 'sub_0071B8C0'
// bin: pc
// va: 0x0071B8C0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00312500 (sub_00312500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071B8C0 (0x00312500, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDCB0[];
extern "C" Object DAT_0080C4B8;
extern "C" char sub_00439B40[];

void __cdecl sub_0071B8C0(void)
{
    DAT_0080C4B8.sub_00491760(0, (int)DAT_007BDCB0, (int)sub_00439B40, 0, 5, 6);
}
