// verify: python portal/verify.py reports/to_submit/pc_0071EE50.cpp --va 0x0071EE50 --bin pc --match 'sub_0071EE50'
// bin: pc
// va: 0x0071EE50
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00315230 (sub_00315230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071EE50 (0x00315230, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437510(int, int, int);
};

extern "C" Object DAT_008224D0;
extern "C" char sub_004D14C0[];

void __cdecl sub_0071EE50(void)
{
    DAT_008224D0.sub_00437510(19, (int)sub_004D14C0, 0);
}
