// verify: python portal/verify.py reports/to_submit/pc_00725120.cpp --va 0x00725120 --bin pc --match 'sub_00725120'
// bin: pc
// va: 0x00725120
// unit: byte twin of xb 0x0031B200 (sub_0031B200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725120 (Proto 0x0031B200, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7C24[];
extern "C" Object DAT_0082A71C;
extern "C" char sub_005DF920[];

void __cdecl sub_00725120(void)
{
    DAT_0082A71C.sub_00491760(0, (int)DAT_007D7C24, (int)sub_005DF920, 0, 3, 3);
}
