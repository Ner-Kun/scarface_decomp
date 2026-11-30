// verify: python portal/verify.py reports/to_submit/pc_007227A0.cpp --va 0x007227A0 --bin pc --match 'sub_007227A0'
// bin: pc
// va: 0x007227A0
// unit: byte twin of xb 0x00318C40 (sub_00318C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007227A0 (Proto 0x00318C40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0464[];
extern "C" char DAT_007D0480[];
extern "C" Object DAT_00826CFC;
extern "C" char sub_00587AF0[];

void __cdecl sub_007227A0(void)
{
    DAT_00826CFC.sub_00491760((int)DAT_007D0480, (int)DAT_007D0464, (int)sub_00587AF0, 0, 2, 2);
}
