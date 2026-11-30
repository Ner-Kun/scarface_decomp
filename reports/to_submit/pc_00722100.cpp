// verify: python portal/verify.py reports/to_submit/pc_00722100.cpp --va 0x00722100 --bin pc --match 'sub_00722100'
// bin: pc
// va: 0x00722100
// unit: same source as xb 0x003185A0 (sub_003185A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722100 (Proto 0x003185A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFD00[];
extern "C" char DAT_007CFD18[];
extern "C" Object DAT_008263E0;
extern "C" char sub_00587420[];

void __cdecl sub_00722100(void)
{
    DAT_008263E0.sub_00491760((int)DAT_007CFD18, (int)DAT_007CFD00, (int)sub_00587420, 0, 2, 2);
}
