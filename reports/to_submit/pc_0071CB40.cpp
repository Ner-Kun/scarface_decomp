// verify: python portal/verify.py reports/to_submit/pc_0071CB40.cpp --va 0x0071CB40 --bin pc --match 'sub_0071CB40'
// bin: pc
// va: 0x0071CB40
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003132B0 (sub_003132B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071CB40 (0x003132B0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00737914[];
extern "C" Object DAT_008111F0;
extern "C" char sub_004673C0[];

void __cdecl sub_0071CB40(void)
{
    DAT_008111F0.sub_004374C0(12, 1, 1, 54, 42, (int)DAT_00737914, (int)sub_004673C0, 509, 3, 1);
}
