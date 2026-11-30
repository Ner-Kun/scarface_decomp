// verify: python portal/verify.py reports/to_submit/pc_0071E940.cpp --va 0x0071E940 --bin pc --match 'sub_0071E940'
// bin: pc
// va: 0x0071E940
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00314D50 (sub_00314D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E940 (0x00314D50, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073C31C[];
extern "C" Object DAT_0081D89C;
extern "C" char sub_004BE410[];

void __cdecl sub_0071E940(void)
{
    DAT_0081D89C.sub_004374C0(23, 25, 32, 63, 32, (int)DAT_0073C31C, (int)sub_004BE410, 80, 0, 0);
}
