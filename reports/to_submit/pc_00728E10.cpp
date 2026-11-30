// verify: python portal/verify.py reports/to_submit/pc_00728E10.cpp --va 0x00728E10 --bin pc --match 'sub_00728E10'
// bin: pc
// va: 0x00728E10
// unit: byte twin of xb 0x0031E280 (sub_0031E280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728E10 (Proto 0x0031E280, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA110[];
extern "C" char DAT_007EA124[];
extern "C" Object DAT_0082E6F8;
extern "C" char sub_006353D0[];

void __cdecl sub_00728E10(void)
{
    DAT_0082E6F8.sub_00491760((int)DAT_007EA124, (int)DAT_007EA110, (int)sub_006353D0, 0, 4, 4);
}
