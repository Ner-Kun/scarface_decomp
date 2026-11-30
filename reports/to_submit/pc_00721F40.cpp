// verify: python portal/verify.py reports/to_submit/pc_00721F40.cpp --va 0x00721F40 --bin pc --match 'sub_00721F40'
// bin: pc
// va: 0x00721F40
// unit: byte twin of xb 0x003183E0 (sub_003183E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E6270 (Proto 0x002E6270), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721F40 (Proto 0x003183E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFB04[];
extern "C" char DAT_007CFB24[];
extern "C" Object DAT_00826178;
extern "C" char sub_00587F80[];

void __cdecl sub_00721F40(void)
{
    DAT_00826178.sub_00491760((int)DAT_007CFB24, (int)DAT_007CFB04, (int)sub_00587F80, 0, 5, 11);
}
