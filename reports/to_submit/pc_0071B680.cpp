// verify: python portal/verify.py reports/to_submit/pc_0071B680.cpp --va 0x0071B680 --bin pc --match 'sub_0071B680'
// bin: pc
// va: 0x0071B680
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00312370 (sub_00312370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071B680 (0x00312370, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00735E30[];
extern "C" Object DAT_0080C2D0;
extern "C" char sub_00439530[];

void __cdecl sub_0071B680(void)
{
    DAT_0080C2D0.sub_004374C0(39, 7, 17, 67, 15, (int)DAT_00735E30, (int)sub_00439530, 4, 0, 1);
}
