// verify: python portal/verify.py reports/to_submit/pc_00722FD0.cpp --va 0x00722FD0 --bin pc --match 'sub_00722FD0'
// bin: pc
// va: 0x00722FD0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00319400 (sub_00319400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00722FD0 (0x00319400, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437530(int, int, int);
};

extern "C" Object DAT_0082737D;
extern "C" char sub_005E1BB0[];

void __cdecl sub_00722FD0(void)
{
    DAT_0082737D.sub_00437530(14, (int)sub_005E1BB0, 0);
}
