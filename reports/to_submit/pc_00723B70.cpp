// verify: python portal/verify.py reports/to_submit/pc_00723B70.cpp --va 0x00723B70 --bin pc --match 'sub_00723B70'
// bin: pc
// va: 0x00723B70
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031AC00 (sub_0031AC00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00723B70 (0x0031AC00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D536C[];
extern "C" char DAT_007D537C[];
extern "C" Object DAT_0082876C;
extern "C" char sub_005C0D60[];

void __cdecl sub_00723B70(void)
{
    DAT_0082876C.sub_00491760((int)DAT_007D537C, (int)DAT_007D536C, (int)sub_005C0D60, 0, 9, 9);
}
