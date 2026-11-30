// verify: python portal/verify.py reports/to_submit/pc_00721EA0.cpp --va 0x00721EA0 --bin pc --match 'sub_00721EA0'
// bin: pc
// va: 0x00721EA0
// unit: same source as xb 0x00318340 (sub_00318340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721EA0 (Proto 0x00318340, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFA50[];
extern "C" char DAT_007CFA60[];
extern "C" Object DAT_0082609C;
extern "C" char sub_00587220[];

void __cdecl sub_00721EA0(void)
{
    DAT_0082609C.sub_004917B0((int)DAT_007CFA60, (int)DAT_007CFA50, (int)sub_00587220, 0, 2, 2);
}
