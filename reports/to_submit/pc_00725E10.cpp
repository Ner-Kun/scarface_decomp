// verify: python portal/verify.py reports/to_submit/pc_00725E10.cpp --va 0x00725E10 --bin pc --match 'sub_00725E10'
// bin: pc
// va: 0x00725E10
// unit: byte twin of xb 0x0031BCC0 (sub_0031BCC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725E10 (Proto 0x0031BCC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007DA374[];
extern "C" char DAT_007DA380[];
extern "C" Object DAT_0082B1CC;
extern "C" char sub_005EC280[];

void __cdecl sub_00725E10(void)
{
    DAT_0082B1CC.sub_004917B0((int)DAT_007DA380, (int)DAT_007DA374, (int)sub_005EC280, 0, 2, 2);
}
