// verify: python portal/verify.py reports/to_submit/pc_00722760.cpp --va 0x00722760 --bin pc --match 'sub_00722760'
// bin: pc
// va: 0x00722760
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00318C00 (sub_00318C00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00722760 (0x00318C00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0420[];
extern "C" char DAT_007D042C[];
extern "C" Object DAT_00826CA4;
extern "C" char sub_00588490[];

void __cdecl sub_00722760(void)
{
    DAT_00826CA4.sub_004916C0((int)DAT_007D042C, (int)DAT_007D0420, (int)sub_00588490, 0, 5, 7);
}
