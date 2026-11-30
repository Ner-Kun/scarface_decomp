// verify: python portal/verify.py reports/to_submit/pc_0071E8F0.cpp --va 0x0071E8F0 --bin pc --match 'sub_0071E8F0'
// bin: pc
// va: 0x0071E8F0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003154C0 (sub_003154C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E8F0 (0x003154C0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073C2C0[];
extern "C" Object DAT_0081D85C;
extern "C" char sub_004BD110[];

void __cdecl sub_0071E8F0(void)
{
    DAT_0081D85C.sub_004374C0(35, 27, 14, 65, 21, (int)DAT_0073C2C0, (int)sub_004BD110, 509, 0, 1);
}
