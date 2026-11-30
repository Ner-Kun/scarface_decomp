// verify: python portal/verify.py reports/to_submit/pc_00729C60.cpp --va 0x00729C60 --bin pc --match 'sub_00729C60'
// bin: pc
// va: 0x00729C60
// unit: byte twin of xb 0x0031F060 (sub_0031F060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729C60 (Proto 0x0031F060, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB23C[];
extern "C" Object DAT_0082F758;
extern "C" char sub_006420A0[];

void __cdecl sub_00729C60(void)
{
    DAT_0082F758.sub_00491760(0, (int)DAT_007EB23C, (int)sub_006420A0, 0, 1, 1);
}
