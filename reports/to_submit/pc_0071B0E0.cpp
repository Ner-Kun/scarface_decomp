// verify: python portal/verify.py reports/to_submit/pc_0071B0E0.cpp --va 0x0071B0E0 --bin pc --match 'sub_0071B0E0'
// bin: pc
// va: 0x0071B0E0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003164C0 (sub_003164C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071B0E0 (0x003164C0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00733ACC[];
extern "C" Object DAT_0080A718;
extern "C" char sub_004308F0[];

void __cdecl sub_0071B0E0(void)
{
    DAT_0080A718.sub_004374C0(8, 45, 37, 93, 53, (int)DAT_00733ACC, (int)sub_004308F0, 509, 3, 1);
}
