// verify: python portal/verify.py reports/to_submit/pc_0071D440.cpp --va 0x0071D440 --bin pc --match 'sub_0071D440'
// bin: pc
// va: 0x0071D440
// unit: byte twin of xb 0x00313A20 (sub_00313A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A90 (Proto 0x002E1A90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D440 (Proto 0x00313A20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1DEC[];
extern "C" Object DAT_008127F0;
extern "C" char sub_005E1BB0[];

void __cdecl sub_0071D440(void)
{
    DAT_008127F0.sub_00491760(0, (int)DAT_007C1DEC, (int)sub_005E1BB0, 0, 3, 63);
}
