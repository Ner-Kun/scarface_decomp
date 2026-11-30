// verify: python portal/verify.py reports/to_submit/pc_0071CDE0.cpp --va 0x0071CDE0 --bin pc --match 'sub_0071CDE0'
// bin: pc
// va: 0x0071CDE0
// unit: byte twin of xb 0x00313550 (sub_00313550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0600 (Proto 0x002E0600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CDE0 (Proto 0x00313550, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0E3C[];
extern "C" Object DAT_00811510;
extern "C" char sub_0047B680[];

void __cdecl sub_0071CDE0(void)
{
    DAT_00811510.sub_00491760(0, (int)DAT_007C0E3C, (int)sub_0047B680, 0, 5, 5);
}
