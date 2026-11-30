// verify: python portal/verify.py reports/to_submit/pc_00721F80.cpp --va 0x00721F80 --bin pc --match 'sub_00721F80'
// bin: pc
// va: 0x00721F80
// unit: same source as xb 0x00318420 (sub_00318420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721F80 (Proto 0x00318420, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFB58[];
extern "C" char DAT_007CFB64[];
extern "C" Object DAT_008261D0;
extern "C" char sub_00587290[];

void __cdecl sub_00721F80(void)
{
    DAT_008261D0.sub_004917B0((int)DAT_007CFB64, (int)DAT_007CFB58, (int)sub_00587290, 0, 3, 3);
}
