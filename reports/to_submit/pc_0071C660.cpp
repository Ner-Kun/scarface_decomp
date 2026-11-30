// verify: python portal/verify.py reports/to_submit/pc_0071C660.cpp --va 0x0071C660 --bin pc --match 'sub_0071C660'
// bin: pc
// va: 0x0071C660
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00313000 (sub_00313000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071C660 (0x00313000, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_007374B8[];
extern "C" Object DAT_0080FC64;
extern "C" char sub_00451DE0[];

void __cdecl sub_0071C660(void)
{
    DAT_0080FC64.sub_004374C0(21, 23, 12, 61, 34, (int)DAT_007374B8, (int)sub_00451DE0, 80, 0, 0);
}
