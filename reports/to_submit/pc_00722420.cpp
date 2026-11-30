// verify: python portal/verify.py reports/to_submit/pc_00722420.cpp --va 0x00722420 --bin pc --match 'sub_00722420'
// bin: pc
// va: 0x00722420
// unit: byte twin of xb 0x003188C0 (sub_003188C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722420 (Proto 0x003188C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D006C[];
extern "C" char DAT_007D0078[];
extern "C" Object DAT_0082682C;
extern "C" char sub_005876E0[];

void __cdecl sub_00722420(void)
{
    DAT_0082682C.sub_00491760((int)DAT_007D0078, (int)DAT_007D006C, (int)sub_005876E0, 0, 2, 2);
}
