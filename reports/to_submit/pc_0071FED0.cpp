// verify: python portal/verify.py reports/to_submit/pc_0071FED0.cpp --va 0x0071FED0 --bin pc --match 'sub_0071FED0'
// bin: pc
// va: 0x0071FED0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003168A0 (sub_003168A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071FED0 (0x003168A0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00741008[];
extern "C" Object DAT_008239E4;
extern "C" char sub_0051ADD0[];

void __cdecl sub_0071FED0(void)
{
    DAT_008239E4.sub_004374C0(43, 30, 27, 70, 11, (int)DAT_00741008, (int)sub_0051ADD0, 64, 0, 0);
}
