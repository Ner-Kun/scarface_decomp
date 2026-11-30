// verify: python portal/verify.py reports/to_submit/pc_0071F0D0.cpp --va 0x0071F0D0 --bin pc --match 'sub_0071F0D0'
// bin: pc
// va: 0x0071F0D0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031FAE0 (sub_0031FAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F0D0 (0x0031FAE0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073D4A4[];
extern "C" Object DAT_00822BDC;
extern "C" char sub_004F0660[];

void __cdecl sub_0071F0D0(void)
{
    DAT_00822BDC.sub_004374C0(5, 18, 4, 56, 56, (int)DAT_0073D4A4, (int)sub_004F0660, 509, 3, 0);
}
