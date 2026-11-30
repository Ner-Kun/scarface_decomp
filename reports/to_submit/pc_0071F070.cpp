// verify: python portal/verify.py reports/to_submit/pc_0071F070.cpp --va 0x0071F070 --bin pc --match 'sub_0071F070'
// bin: pc
// va: 0x0071F070
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031FA80 (sub_0031FA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F070 (0x0031FA80, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073D21C[];
extern "C" Object DAT_00822B9E;
extern "C" char sub_004EF800[];

void __cdecl sub_0071F070(void)
{
    DAT_00822B9E.sub_004374C0(6, 5, 51, 88, 7, (int)DAT_0073D21C, (int)sub_004EF800, 8, 0, 1);
}
