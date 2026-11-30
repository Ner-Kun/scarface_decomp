// verify: python portal/verify.py reports/to_submit/pc_0071E710.cpp --va 0x0071E710 --bin pc --match 'sub_0071E710'
// bin: pc
// va: 0x0071E710
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00314C60 (sub_00314C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E710 (0x00314C60, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073BFDC[];
extern "C" Object DAT_0081D648;
extern "C" char sub_004BB630[];

void __cdecl sub_0071E710(void)
{
    DAT_0081D648.sub_004374C0(57, 43, 53, 91, 50, (int)DAT_0073BFDC, (int)sub_004BB630, 72, 0, 0);
}
