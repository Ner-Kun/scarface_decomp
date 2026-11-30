// verify: python portal/verify.py reports/to_submit/pc_0071F100.cpp --va 0x0071F100 --bin pc --match 'sub_0071F100'
// bin: pc
// va: 0x0071F100
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031FB10 (sub_0031FB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F100 (0x0031FB10, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073D554[];
extern "C" Object DAT_00822BE6;
extern "C" char sub_004F0CB0[];

void __cdecl sub_0071F100(void)
{
    DAT_00822BE6.sub_004374C0(55, 40, 8, 87, 49, (int)DAT_0073D554, (int)sub_004F0CB0, 128, 0, 1);
}
