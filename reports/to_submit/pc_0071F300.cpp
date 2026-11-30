// verify: python portal/verify.py reports/to_submit/pc_0071F300.cpp --va 0x0071F300 --bin pc --match 'sub_0071F300'
// bin: pc
// va: 0x0071F300
// unit: same source as xb 0x0031FD20 (sub_0031FD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F300 (Proto 0x0031FD20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C7DDC[];
extern "C" Object DAT_00822D14;
extern "C" char sub_004F1E60[];

void __cdecl sub_0071F300(void)
{
    DAT_00822D14.sub_00491760(0, (int)DAT_007C7DDC, (int)sub_004F1E60, 0, 2, 2);
}
