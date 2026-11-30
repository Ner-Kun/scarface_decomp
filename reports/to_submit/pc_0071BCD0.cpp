// verify: python portal/verify.py reports/to_submit/pc_0071BCD0.cpp --va 0x0071BCD0 --bin pc --match 'sub_0071BCD0'
// bin: pc
// va: 0x0071BCD0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003155C0 (sub_003155C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071BCD0 (0x003155C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE714[];
extern "C" Object DAT_0080ED4C;
extern "C" char sub_004416D0[];

void __cdecl sub_0071BCD0(void)
{
    DAT_0080ED4C.sub_00491760(0, (int)DAT_007BE714, (int)sub_004416D0, 0, 2, 13);
}
