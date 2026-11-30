// verify: python portal/verify.py reports/to_submit/pc_00723690.cpp --va 0x00723690 --bin pc --match 'sub_00723690'
// bin: pc
// va: 0x00723690
// unit: byte twin of xb 0x00319E20 (sub_00319E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723690 (Proto 0x00319E20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4F50[];
extern "C" Object DAT_00828168;
extern "C" char sub_005C0160[];

void __cdecl sub_00723690(void)
{
    DAT_00828168.sub_00491760(0, (int)DAT_007D4F50, (int)sub_005C0160, 0, 1, 2);
}
