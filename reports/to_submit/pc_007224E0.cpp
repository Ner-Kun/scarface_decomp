// verify: python portal/verify.py reports/to_submit/pc_007224E0.cpp --va 0x007224E0 --bin pc --match 'sub_007224E0'
// bin: pc
// va: 0x007224E0
// unit: same source as xb 0x00318980 (sub_00318980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007224E0 (Proto 0x00318980, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D013C[];
extern "C" char DAT_007D0154[];
extern "C" Object DAT_00826934;
extern "C" char sub_00587800[];

void __cdecl sub_007224E0(void)
{
    DAT_00826934.sub_004917B0((int)DAT_007D0154, (int)DAT_007D013C, (int)sub_00587800, 0, 2, 3);
}
