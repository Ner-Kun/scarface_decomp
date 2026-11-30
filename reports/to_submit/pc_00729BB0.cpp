// verify: python portal/verify.py reports/to_submit/pc_00729BB0.cpp --va 0x00729BB0 --bin pc --match 'sub_00729BB0'
// bin: pc
// va: 0x00729BB0
// unit: byte twin of xb 0x0031EFC0 (sub_0031EFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729BB0 (Proto 0x0031EFC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007EB0A0[];
extern "C" char DAT_007EB0B0[];
extern "C" Object DAT_0082F67C;
extern "C" char sub_00641BF0[];

void __cdecl sub_00729BB0(void)
{
    DAT_0082F67C.sub_00491670((int)DAT_007EB0B0, (int)DAT_007EB0A0, (int)sub_00641BF0, 0, 4, 4);
}
