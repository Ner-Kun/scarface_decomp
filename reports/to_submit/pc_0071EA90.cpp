// verify: python portal/verify.py reports/to_submit/pc_0071EA90.cpp --va 0x0071EA90 --bin pc --match 'sub_0071EA90'
// bin: pc
// va: 0x0071EA90
// unit: same source as xb 0x00314EA0 (sub_00314EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071EA90 (Proto 0x00314EA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C72F0[];
extern "C" Object DAT_0081DA60;
extern "C" char sub_004BF860[];

void __cdecl sub_0071EA90(void)
{
    DAT_0081DA60.sub_00491670(0, (int)DAT_007C72F0, (int)sub_004BF860, 0, 3, 3);
}
