// verify: python portal/verify.py reports/to_submit/pc_00728D90.cpp --va 0x00728D90 --bin pc --match 'sub_00728D90'
// bin: pc
// va: 0x00728D90
// unit: byte twin of xb 0x0031E200 (sub_0031E200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728D90 (Proto 0x0031E200, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007EA090[];
extern "C" char DAT_007EA09C[];
extern "C" Object DAT_0082E648;
extern "C" char sub_006357A0[];

void __cdecl sub_00728D90(void)
{
    DAT_0082E648.sub_00491670((int)DAT_007EA09C, (int)DAT_007EA090, (int)sub_006357A0, 0, 2, 2);
}
