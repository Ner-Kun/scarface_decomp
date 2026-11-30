// verify: python portal/verify.py reports/to_submit/pc_0071D660.cpp --va 0x0071D660 --bin pc --match 'sub_0071D660'
// bin: pc
// va: 0x0071D660
// unit: byte twin of xb 0x00313C40 (sub_00313C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D660 (Proto 0x00313C40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C2378[];
extern "C" Object DAT_0081675C;
extern "C" char sub_00492FE0[];

void __cdecl sub_0071D660(void)
{
    DAT_0081675C.sub_004916C0(0, (int)DAT_007C2378, (int)sub_00492FE0, 0, 3, 3);
}
