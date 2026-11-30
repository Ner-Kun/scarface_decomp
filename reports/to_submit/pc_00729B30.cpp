// verify: python portal/verify.py reports/to_submit/pc_00729B30.cpp --va 0x00729B30 --bin pc --match 'sub_00729B30'
// bin: pc
// va: 0x00729B30
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031EF50 (sub_0031EF50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00729B30 (0x0031EF50, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00765C90[];
extern "C" Object DAT_0082F4D0;
extern "C" char sub_00641910[];

void __cdecl sub_00729B30(void)
{
    DAT_0082F4D0.sub_004374C0(50, 36, 29, 83, 3, (int)DAT_00765C90, (int)sub_00641910, 80, 0, 0);
}
