// verify: python portal/verify.py reports/to_submit/pc_00722240.cpp --va 0x00722240 --bin pc --match 'sub_00722240'
// bin: pc
// va: 0x00722240
// unit: byte twin of xb 0x003186E0 (sub_003186E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722240 (Proto 0x003186E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFE64[];
extern "C" char DAT_007CFE78[];
extern "C" Object DAT_00826598;
extern "C" char sub_00587520[];

void __cdecl sub_00722240(void)
{
    DAT_00826598.sub_004916C0((int)DAT_007CFE78, (int)DAT_007CFE64, (int)sub_00587520, 0, 3, 3);
}
