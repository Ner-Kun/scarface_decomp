// verify: python portal/verify.py reports/to_submit/pc_007242E0.cpp --va 0x007242E0 --bin pc --match 'sub_007242E0'
// bin: pc
// va: 0x007242E0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031A280 (sub_0031A280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_007242E0 (0x0031A280, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D64A4[];
extern "C" char DAT_007D64AC[];
extern "C" Object DAT_0082955C;
extern "C" char sub_005D29B0[];

void __cdecl sub_007242E0(void)
{
    DAT_0082955C.sub_00491760((int)DAT_007D64AC, (int)DAT_007D64A4, (int)sub_005D29B0, 0, 2, 5);
}
