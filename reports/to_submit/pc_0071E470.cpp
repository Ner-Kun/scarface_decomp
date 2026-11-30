// verify: python portal/verify.py reports/to_submit/pc_0071E470.cpp --va 0x0071E470 --bin pc --match 'sub_0071E470'
// bin: pc
// va: 0x0071E470
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003149C0 (sub_003149C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E470 (0x003149C0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073BCB8[];
extern "C" Object DAT_0081D228;
extern "C" char sub_004B1150[];

void __cdecl sub_0071E470(void)
{
    DAT_0081D228.sub_004374C0(48, 34, 25, 35, 5, (int)DAT_0073BCB8, (int)sub_004B1150, 509, 3, 1);
}
