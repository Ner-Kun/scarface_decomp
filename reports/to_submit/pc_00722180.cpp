// verify: python portal/verify.py reports/to_submit/pc_00722180.cpp --va 0x00722180 --bin pc --match 'sub_00722180'
// bin: pc
// va: 0x00722180
// unit: same source as xb 0x00318620 (sub_00318620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722180 (Proto 0x00318620, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFD80[];
extern "C" char DAT_007CFD90[];
extern "C" Object DAT_00826490;
extern "C" char sub_00587470[];

void __cdecl sub_00722180(void)
{
    DAT_00826490.sub_004917B0((int)DAT_007CFD90, (int)DAT_007CFD80, (int)sub_00587470, 0, 2, 2);
}
