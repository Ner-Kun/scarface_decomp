// verify: python portal/verify.py reports/to_submit/pc_0071B940.cpp --va 0x0071B940 --bin pc --match 'sub_0071B940'
// bin: pc
// va: 0x0071B940
// unit: byte twin of xb 0x00312580 (sub_00312580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B940 (Proto 0x00312580, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDD10[];
extern "C" Object DAT_0080C568;
extern "C" char sub_00439BE0[];

void __cdecl sub_0071B940(void)
{
    DAT_0080C568.sub_00491760(0, (int)DAT_007BDD10, (int)sub_00439BE0, 0, 3, 3);
}
