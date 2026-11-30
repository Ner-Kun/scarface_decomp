// verify: python portal/verify.py reports/to_submit/pc_0071EAF0.cpp --va 0x0071EAF0 --bin pc --match 'sub_0071EAF0'
// bin: pc
// va: 0x0071EAF0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00314F00 (sub_00314F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071EAF0 (0x00314F00, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073C3E8[];
extern "C" Object DAT_008223E0;
extern "C" char sub_004C1510[];

void __cdecl sub_0071EAF0(void)
{
    DAT_008223E0.sub_004374C0(41, 28, 28, 68, 18, (int)DAT_0073C3E8, (int)sub_004C1510, 80, 3, 0);
}
