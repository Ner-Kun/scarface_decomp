// verify: python portal/verify.py reports/to_submit/pc_007214F0.cpp --va 0x007214F0 --bin pc --match 'sub_007214F0'
// bin: pc
// va: 0x007214F0
// unit: byte twin of xb 0x003179F0 (sub_003179F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007214F0 (Proto 0x003179F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CEABC[];
extern "C" char DAT_007CEACC[];
extern "C" Object DAT_00825514;
extern "C" char sub_0056A8F0[];

void __cdecl sub_007214F0(void)
{
    DAT_00825514.sub_004917B0((int)DAT_007CEACC, (int)DAT_007CEABC, (int)sub_0056A8F0, 0, 3, 3);
}
