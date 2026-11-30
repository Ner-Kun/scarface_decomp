// verify: python portal/verify.py reports/to_submit/pc_00722720.cpp --va 0x00722720 --bin pc --match 'sub_00722720'
// bin: pc
// va: 0x00722720
// unit: byte twin of xb 0x00318BC0 (sub_00318BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722720 (Proto 0x00318BC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D03CC[];
extern "C" char DAT_007D03E8[];
extern "C" Object DAT_00826C4C;
extern "C" char sub_00587AA0[];

void __cdecl sub_00722720(void)
{
    DAT_00826C4C.sub_004917B0((int)DAT_007D03E8, (int)DAT_007D03CC, (int)sub_00587AA0, 0, 3, 3);
}
