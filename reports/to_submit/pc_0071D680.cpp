// verify: python portal/verify.py reports/to_submit/pc_0071D680.cpp --va 0x0071D680 --bin pc --match 'sub_0071D680'
// bin: pc
// va: 0x0071D680
// unit: byte twin of xb 0x00313C60 (sub_00313C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D680 (Proto 0x00313C60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C2380[];
extern "C" Object DAT_00816788;
extern "C" char sub_00493020[];

void __cdecl sub_0071D680(void)
{
    DAT_00816788.sub_004916C0(0, (int)DAT_007C2380, (int)sub_00493020, 0, 3, 3);
}
