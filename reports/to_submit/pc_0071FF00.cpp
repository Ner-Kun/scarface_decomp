// verify: python portal/verify.py reports/to_submit/pc_0071FF00.cpp --va 0x0071FF00 --bin pc --match 'sub_0071FF00'
// bin: pc
// va: 0x0071FF00
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003168D0 (sub_003168D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071FF00 (0x003168D0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00741038[];
extern "C" Object DAT_008239EC;
extern "C" char sub_0051BE20[];

void __cdecl sub_0071FF00(void)
{
    DAT_008239EC.sub_004374C0(46, 32, 20, 72, 13, (int)DAT_00741038, (int)sub_0051BE20, 64, 0, 0);
}
