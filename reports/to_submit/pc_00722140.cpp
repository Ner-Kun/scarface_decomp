// verify: python portal/verify.py reports/to_submit/pc_00722140.cpp --va 0x00722140 --bin pc --match 'sub_00722140'
// bin: pc
// va: 0x00722140
// unit: same source as xb 0x003185E0 (sub_003185E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722140 (Proto 0x003185E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFD44[];
extern "C" char DAT_007CFD50[];
extern "C" Object DAT_00826438;
extern "C" char sub_00587440[];

void __cdecl sub_00722140(void)
{
    DAT_00826438.sub_00491760((int)DAT_007CFD50, (int)DAT_007CFD44, (int)sub_00587440, 0, 2, 2);
}
