// verify: python portal/verify.py reports/to_submit/pc_0071F560.cpp --va 0x0071F560 --bin pc --match 'sub_0071F560'
// bin: pc
// va: 0x0071F560
// unit: same source as xb 0x0031FF80 (sub_0031FF80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F560 (Proto 0x0031FF80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C8090[];
extern "C" Object DAT_00823040;
extern "C" char sub_004F4CE0[];

void __cdecl sub_0071F560(void)
{
    DAT_00823040.sub_00491760(0, (int)DAT_007C8090, (int)sub_004F4CE0, 0, 3, 3);
}
