// verify: python portal/verify.py reports/to_submit/pc_00722500.cpp --va 0x00722500 --bin pc --match 'sub_00722500'
// bin: pc
// va: 0x00722500
// unit: byte twin of xb 0x003189A0 (sub_003189A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722500 (Proto 0x003189A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0164[];
extern "C" char DAT_007D0178[];
extern "C" Object DAT_00826960;
extern "C" char sub_00587830[];

void __cdecl sub_00722500(void)
{
    DAT_00826960.sub_004917B0((int)DAT_007D0178, (int)DAT_007D0164, (int)sub_00587830, 0, 2, 2);
}
