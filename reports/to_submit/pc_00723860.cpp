// verify: python portal/verify.py reports/to_submit/pc_00723860.cpp --va 0x00723860 --bin pc --match 'sub_00723860'
// bin: pc
// va: 0x00723860
// unit: byte twin of xb 0x0031A4E0 (sub_0031A4E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723860 (Proto 0x0031A4E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5060[];
extern "C" char DAT_007D5074[];
extern "C" Object DAT_008283D0;
extern "C" char sub_005C03F0[];

void __cdecl sub_00723860(void)
{
    DAT_008283D0.sub_00491760((int)DAT_007D5074, (int)DAT_007D5060, (int)sub_005C03F0, 0, 2, 2);
}
