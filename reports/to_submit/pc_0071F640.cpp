// verify: python portal/verify.py reports/to_submit/pc_0071F640.cpp --va 0x0071F640 --bin pc --match 'sub_0071F640'
// bin: pc
// va: 0x0071F640
// unit: byte twin of xb 0x00320060 (sub_00320060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F640 (Proto 0x00320060, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C815C[];
extern "C" Object DAT_00823174;
extern "C" char sub_004F4F40[];

void __cdecl sub_0071F640(void)
{
    DAT_00823174.sub_004916C0(0, (int)DAT_007C815C, (int)sub_004F4F40, 0, 2, 2);
}
