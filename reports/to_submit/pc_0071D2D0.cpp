// verify: python portal/verify.py reports/to_submit/pc_0071D2D0.cpp --va 0x0071D2D0 --bin pc --match 'sub_0071D2D0'
// bin: pc
// va: 0x0071D2D0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003138B0 (sub_003138B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071D2D0 (0x003138B0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_00739B20[];
extern "C" Object DAT_00812630;
extern "C" char sub_00489C30[];

void __cdecl sub_0071D2D0(void)
{
    DAT_00812630.sub_004374C0(4, 20, 36, 74, 45, (int)DAT_00739B20, (int)sub_00489C30, 196, 0, 0);
}
