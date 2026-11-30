// verify: python portal/verify.py reports/to_submit/pc_0071D960.cpp --va 0x0071D960 --bin pc --match 'sub_0071D960'
// bin: pc
// va: 0x0071D960
// unit: byte twin of xb 0x00313F40 (sub_00313F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D960 (Proto 0x00313F40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C2470[];
extern "C" Object DAT_00816B7C;
extern "C" char sub_004939C0[];

void __cdecl sub_0071D960(void)
{
    DAT_00816B7C.sub_00491670(0, (int)DAT_007C2470, (int)sub_004939C0, 0, 3, 3);
}
