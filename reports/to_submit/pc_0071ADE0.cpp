// verify: python portal/verify.py reports/to_submit/pc_0071ADE0.cpp --va 0x0071ADE0 --bin pc --match 'sub_0071ADE0'
// bin: pc
// va: 0x0071ADE0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00312130 (sub_00312130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071ADE0 (0x00312130, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073358C[];
extern "C" Object DAT_00806D94;
extern "C" char sub_0042DD20[];

void __cdecl sub_0071ADE0(void)
{
    DAT_00806D94.sub_004374C0(13, 2, 5, 57, 41, (int)DAT_0073358C, (int)sub_0042DD20, 509, 3, 1);
}
