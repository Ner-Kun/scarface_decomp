// verify: python portal/verify.py reports/to_submit/pc_00721F60.cpp --va 0x00721F60 --bin pc --match 'sub_00721F60'
// bin: pc
// va: 0x00721F60
// unit: byte twin of xb 0x00318400 (sub_00318400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721F60 (Proto 0x00318400, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFB34[];
extern "C" char DAT_007CFB48[];
extern "C" Object DAT_008261A4;
extern "C" char sub_00587280[];

void __cdecl sub_00721F60(void)
{
    DAT_008261A4.sub_004916C0((int)DAT_007CFB48, (int)DAT_007CFB34, (int)sub_00587280, 0, 2, 2);
}
