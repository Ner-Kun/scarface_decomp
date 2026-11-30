// verify: python portal/verify.py reports/to_submit/pc_00719E90.cpp --va 0x00719E90 --bin pc --match 'sub_00719E90'
// bin: pc
// va: 0x00719E90
// unit: byte twin of xb 0x00315DB0 (sub_00315DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00719E90 (Proto 0x00315DB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007B8F5C[];
extern "C" Object DAT_007FD320;
extern "C" char sub_0040B270[];

void __cdecl sub_00719E90(void)
{
    DAT_007FD320.sub_00491760(0, (int)DAT_007B8F5C, (int)sub_0040B270, 0, 3, 3);
}
