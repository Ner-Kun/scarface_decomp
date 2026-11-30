// verify: python portal/verify.py reports/to_submit/pc_007262B0.cpp --va 0x007262B0 --bin pc --match 'sub_007262B0'
// bin: pc
// va: 0x007262B0
// unit: same source as xb 0x0031C090 (sub_0031C090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007262B0 (Proto 0x0031C090, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DADA8[];
extern "C" char DAT_007DADB8[];
extern "C" Object DAT_0082B6CC;
extern "C" char sub_005F07B0[];

void __cdecl sub_007262B0(void)
{
    DAT_0082B6CC.sub_004916C0((int)DAT_007DADB8, (int)DAT_007DADA8, (int)sub_005F07B0, 0, 3, 3);
}
