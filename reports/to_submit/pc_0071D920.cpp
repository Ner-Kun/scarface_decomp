// verify: python portal/verify.py reports/to_submit/pc_0071D920.cpp --va 0x0071D920 --bin pc --match 'sub_0071D920'
// bin: pc
// va: 0x0071D920
// unit: byte twin of xb 0x00313F00 (sub_00313F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D920 (Proto 0x00313F00, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C2454[];
extern "C" Object DAT_00816B24;
extern "C" char sub_00493990[];

void __cdecl sub_0071D920(void)
{
    DAT_00816B24.sub_00491670(0, (int)DAT_007C2454, (int)sub_00493990, 0, 3, 3);
}
