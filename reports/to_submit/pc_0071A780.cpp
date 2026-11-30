// verify: python portal/verify.py reports/to_submit/pc_0071A780.cpp --va 0x0071A780 --bin pc --match 'sub_0071A780'
// bin: pc
// va: 0x0071A780
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00311D10 (sub_00311D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071A780 (0x00311D10, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00732CF4[];
extern "C" Object DAT_008068E8;
extern "C" char sub_00426260[];

void __cdecl sub_0071A780(void)
{
    DAT_008068E8.sub_004374C0(24, 26, 13, 64, 31, (int)DAT_00732CF4, (int)sub_00426260, 64, 0, 0);
}
