// verify: python portal/verify.py reports/to_submit/pc_0071F160.cpp --va 0x0071F160 --bin pc --match 'sub_0071F160'
// bin: pc
// va: 0x0071F160
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031FB70 (sub_0031FB70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F160 (0x0031FB70, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073E1E4[];
extern "C" Object DAT_00822C24;
extern "C" char sub_004F4580[];

void __cdecl sub_0071F160(void)
{
    DAT_00822C24.sub_004374C0(51, 37, 11, 84, 2, (int)DAT_0073E1E4, (int)sub_004F4580, 509, 0, 1);
}
