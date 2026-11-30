// verify: python portal/verify.py reports/to_submit/pc_00722060.cpp --va 0x00722060 --bin pc --match 'sub_00722060'
// bin: pc
// va: 0x00722060
// unit: byte twin of xb 0x00318500 (sub_00318500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722060 (Proto 0x00318500, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFC48[];
extern "C" char DAT_007CFC5C[];
extern "C" Object DAT_00826304;
extern "C" char sub_005873E0[];

void __cdecl sub_00722060(void)
{
    DAT_00826304.sub_004917B0((int)DAT_007CFC5C, (int)DAT_007CFC48, (int)sub_005873E0, 0, 2, 2);
}
