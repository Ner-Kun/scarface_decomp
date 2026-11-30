// verify: python portal/verify.py reports/to_submit/pc_0071EAB0.cpp --va 0x0071EAB0 --bin pc --match 'sub_0071EAB0'
// bin: pc
// va: 0x0071EAB0
// unit: same source as xb 0x00314EC0 (sub_00314EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071EAB0 (Proto 0x00314EC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C72FC[];
extern "C" Object DAT_0081DA8C;
extern "C" char sub_004BF960[];

void __cdecl sub_0071EAB0(void)
{
    DAT_0081DA8C.sub_004917B0(0, (int)DAT_007C72FC, (int)sub_004BF960, 0, 3, 3);
}
