// verify: python portal/verify.py reports/to_submit/pc_007225E0.cpp --va 0x007225E0 --bin pc --match 'sub_007225E0'
// bin: pc
// va: 0x007225E0
// unit: byte twin of xb 0x00318A80 (sub_00318A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007225E0 (Proto 0x00318A80, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0268[];
extern "C" char DAT_007D0278[];
extern "C" Object DAT_00826A94;
extern "C" char sub_00587970[];

void __cdecl sub_007225E0(void)
{
    DAT_00826A94.sub_00491760((int)DAT_007D0278, (int)DAT_007D0268, (int)sub_00587970, 0, 4, 4);
}
