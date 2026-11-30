// verify: python portal/verify.py reports/to_submit/pc_0071C370.cpp --va 0x0071C370 --bin pc --match 'sub_0071C370'
// bin: pc
// va: 0x0071C370
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00312D10 (sub_00312D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071C370 (0x00312D10, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437510(int, int, int);
};

extern "C" Object DAT_0080F875;
extern "C" char sub_00448110[];

void __cdecl sub_0071C370(void)
{
    DAT_0080F875.sub_00437510(2, (int)sub_00448110, 0);
}
