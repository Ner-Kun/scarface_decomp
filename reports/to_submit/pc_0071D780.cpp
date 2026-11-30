// verify: python portal/verify.py reports/to_submit/pc_0071D780.cpp --va 0x0071D780 --bin pc --match 'sub_0071D780'
// bin: pc
// va: 0x0071D780
// unit: byte twin of xb 0x00313D60 (sub_00313D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D780 (Proto 0x00313D60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C23C4[];
extern "C" Object DAT_008168E8;
extern "C" char sub_004931F0[];

void __cdecl sub_0071D780(void)
{
    DAT_008168E8.sub_00491670(0, (int)DAT_007C23C4, (int)sub_004931F0, 0, 2, 2);
}
