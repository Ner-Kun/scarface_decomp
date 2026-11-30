// verify: python portal/verify.py reports/to_submit/pc_00727130.cpp --va 0x00727130 --bin pc --match 'sub_00727130'
// bin: pc
// va: 0x00727130
// unit: byte twin of xb 0x0031CCB0 (sub_0031CCB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727130 (Proto 0x0031CCB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD858[];
extern "C" char DAT_007DD874[];
extern "C" Object DAT_0082C784;
extern "C" char sub_006094B0[];

void __cdecl sub_00727130(void)
{
    DAT_0082C784.sub_004916C0((int)DAT_007DD874, (int)DAT_007DD858, (int)sub_006094B0, 0, 2, 2);
}
