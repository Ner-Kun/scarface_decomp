// verify: python portal/verify.py reports/to_submit/pc_00723880.cpp --va 0x00723880 --bin pc --match 'sub_00723880'
// bin: pc
// va: 0x00723880
// unit: byte twin of xb 0x0031A500 (sub_0031A500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5800 (Proto 0x002E5800), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723880 (Proto 0x0031A500, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5084[];
extern "C" char DAT_007D5090[];
extern "C" Object DAT_008283FC;
extern "C" char sub_005C0400[];

void __cdecl sub_00723880(void)
{
    DAT_008283FC.sub_00491760((int)DAT_007D5090, (int)DAT_007D5084, (int)sub_005C0400, 0, 6, 7);
}
