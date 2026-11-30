// verify: python portal/verify.py reports/to_submit/pc_0071E6E0.cpp --va 0x0071E6E0 --bin pc --match 'sub_0071E6E0'
// bin: pc
// va: 0x0071E6E0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00314C30 (sub_00314C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E6E0 (0x00314C30, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073BD48[];
extern "C" Object DAT_0081D628;
extern "C" char sub_004B5DA0[];

void __cdecl sub_0071E6E0(void)
{
    DAT_0081D628.sub_004374C0(38, 4, 15, 66, 16, (int)DAT_0073BD48, (int)sub_004B5DA0, 248, 0, 1);
}
