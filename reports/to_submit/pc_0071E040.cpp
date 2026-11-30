// verify: python portal/verify.py reports/to_submit/pc_0071E040.cpp --va 0x0071E040 --bin pc --match 'sub_0071E040'
// bin: pc
// va: 0x0071E040
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003145B0 (sub_003145B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E040 (0x003145B0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073ADC8[];
extern "C" Object DAT_0081CC18;
extern "C" char sub_0049C4A0[];

void __cdecl sub_0071E040(void)
{
    DAT_0081CC18.sub_004374C0(16, 8, 2, 38, 39, (int)DAT_0073ADC8, (int)sub_0049C4A0, 509, 3, 1);
}
