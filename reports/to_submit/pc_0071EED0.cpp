// verify: python portal/verify.py reports/to_submit/pc_0071EED0.cpp --va 0x0071EED0 --bin pc --match 'sub_0071EED0'
// bin: pc
// va: 0x0071EED0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031F8E0 (sub_0031F8E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071EED0 (0x0031F8E0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073CC6C[];
extern "C" Object DAT_00822AE0;
extern "C" char sub_004E8490[];

void __cdecl sub_0071EED0(void)
{
    DAT_00822AE0.sub_004374C0(45, 31, 19, 71, 12, (int)DAT_0073CC6C, (int)sub_004E8490, 80, 0, 0);
}
