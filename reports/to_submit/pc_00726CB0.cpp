// verify: python portal/verify.py reports/to_submit/pc_00726CB0.cpp --va 0x00726CB0 --bin pc --match 'sub_00726CB0'
// bin: pc
// va: 0x00726CB0
// unit: byte twin of xb 0x0031C890 (sub_0031C890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726CB0 (Proto 0x0031C890, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD1C8[];
extern "C" char DAT_007DD1D0[];
extern "C" Object DAT_0082C1D4;
extern "C" char sub_00608800[];

void __cdecl sub_00726CB0(void)
{
    DAT_0082C1D4.sub_004917B0((int)DAT_007DD1D0, (int)DAT_007DD1C8, (int)sub_00608800, 0, 3, 3);
}
