// verify: python portal/verify.py reports/to_submit/pc_00719800.cpp --va 0x00719800 --bin pc --match 'sub_00719800'
// bin: pc
// va: 0x00719800
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00311860 (sub_00311860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00719800 (0x00311860, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437510(int, int, int);
};

extern "C" Object DAT_007FCF48;
extern "C" char sub_00401000[];

void __cdecl sub_00719800(void)
{
    DAT_007FCF48.sub_00437510(11, (int)sub_00401000, 0);
}
