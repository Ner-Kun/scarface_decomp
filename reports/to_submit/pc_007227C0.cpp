// verify: python portal/verify.py reports/to_submit/pc_007227C0.cpp --va 0x007227C0 --bin pc --match 'sub_007227C0'
// bin: pc
// va: 0x007227C0
// unit: same source as xb 0x00318C60 (sub_00318C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007227C0 (Proto 0x00318C60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0490[];
extern "C" char DAT_007D04AC[];
extern "C" Object DAT_00826D28;
extern "C" char sub_00587B00[];

void __cdecl sub_007227C0(void)
{
    DAT_00826D28.sub_00491760((int)DAT_007D04AC, (int)DAT_007D0490, (int)sub_00587B00, 0, 2, 3);
}
