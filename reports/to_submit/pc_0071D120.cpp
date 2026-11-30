// verify: python portal/verify.py reports/to_submit/pc_0071D120.cpp --va 0x0071D120 --bin pc --match 'sub_0071D120'
// bin: pc
// va: 0x0071D120
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003152B0 (sub_003152B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071D120 (0x003152B0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_007392A0[];
extern "C" Object DAT_00811E04;
extern "C" char sub_00484590[];

void __cdecl sub_0071D120(void)
{
    DAT_00811E04.sub_004374C0(15, 44, 30, 92, 52, (int)DAT_007392A0, (int)sub_00484590, 197, 0, 1);
}
