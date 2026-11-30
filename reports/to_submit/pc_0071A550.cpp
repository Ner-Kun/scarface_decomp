// verify: python portal/verify.py reports/to_submit/pc_0071A550.cpp --va 0x0071A550 --bin pc --match 'sub_0071A550'
// bin: pc
// va: 0x0071A550
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00311A90 (sub_00311A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071A550 (0x00311A90, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00732C4C[];
extern "C" int DAT_007BBC98;
extern "C" Object DAT_00801840;
extern "C" char sub_00424900[];

void __cdecl sub_0071A550(void)
{
    DAT_00801840.sub_004374C0(22, 24, 31, 62, 33, (int)DAT_00732C4C, (int)sub_00424900, DAT_007BBC98, 3, 0);
}
