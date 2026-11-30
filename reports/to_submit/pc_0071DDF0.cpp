// verify: python portal/verify.py reports/to_submit/pc_0071DDF0.cpp --va 0x0071DDF0 --bin pc --match 'sub_0071DDF0'
// bin: pc
// va: 0x0071DDF0
// unit: byte twin of xb 0x00314390 (sub_00314390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DDF0 (Proto 0x00314390, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C581C[];
extern "C" Object DAT_0081C938;
extern "C" char sub_0049A3A0[];

void __cdecl sub_0071DDF0(void)
{
    DAT_0081C938.sub_00491760(0, (int)DAT_007C581C, (int)sub_0049A3A0, 0, 3, 3);
}
