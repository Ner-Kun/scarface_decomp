// verify: python portal/verify.py reports/to_submit/pc_0071E890.cpp --va 0x0071E890 --bin pc --match 'sub_0071E890'
// bin: pc
// va: 0x0071E890
// unit: byte twin of xb 0x00315460 (sub_00315460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E890 (Proto 0x00315460, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C6C1C[];
extern "C" Object DAT_0081D7BC;
extern "C" char sub_004BBD80[];

void __cdecl sub_0071E890(void)
{
    DAT_0081D7BC.sub_00491760(0, (int)DAT_007C6C1C, (int)sub_004BBD80, 0, 2, 2);
}
