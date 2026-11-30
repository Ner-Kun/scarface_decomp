// verify: python portal/verify.py reports/to_submit/pc_0071BBD0.cpp --va 0x0071BBD0 --bin pc --match 'sub_0071BBD0'
// bin: pc
// va: 0x0071BBD0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00312800 (sub_00312800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071BBD0 (0x00312800, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00736360[];
extern "C" Object DAT_0080ECF0;
extern "C" char sub_0043DD60[];

void __cdecl sub_0071BBD0(void)
{
    DAT_0080ECF0.sub_004374C0(18, 22, 9, 60, 37, (int)DAT_00736360, (int)sub_0043DD60, 32, 0, 1);
}
