// verify: python portal/verify.py reports/to_submit/pc_00721FA0.cpp --va 0x00721FA0 --bin pc --match 'sub_00721FA0'
// bin: pc
// va: 0x00721FA0
// unit: byte twin of xb 0x00318440 (sub_00318440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721FA0 (Proto 0x00318440, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFB74[];
extern "C" char DAT_007CFB88[];
extern "C" Object DAT_008261FC;
extern "C" char sub_005872B0[];

void __cdecl sub_00721FA0(void)
{
    DAT_008261FC.sub_004916C0((int)DAT_007CFB88, (int)DAT_007CFB74, (int)sub_005872B0, 0, 3, 4);
}
