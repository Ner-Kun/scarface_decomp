// verify: python portal/verify.py reports/to_submit/pc_00723B90.cpp --va 0x00723B90 --bin pc --match 'sub_00723B90'
// bin: pc
// va: 0x00723B90
// unit: byte twin of xb 0x0031AC20 (sub_0031AC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723B90 (Proto 0x0031AC20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D5388[];
extern "C" char DAT_007D53A4[];
extern "C" Object DAT_00828798;
extern "C" char sub_005C0E30[];

void __cdecl sub_00723B90(void)
{
    DAT_00828798.sub_00491670((int)DAT_007D53A4, (int)DAT_007D5388, (int)sub_005C0E30, 0, 4, 4);
}
