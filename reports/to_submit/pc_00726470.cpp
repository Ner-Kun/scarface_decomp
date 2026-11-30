// verify: python portal/verify.py reports/to_submit/pc_00726470.cpp --va 0x00726470 --bin pc --match 'sub_00726470'
// bin: pc
// va: 0x00726470
// unit: byte twin of xb 0x0031C230 (sub_0031C230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726470 (Proto 0x0031C230, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DAEF8[];
extern "C" char DAT_007DAF08[];
extern "C" Object DAT_0082B908;
extern "C" char sub_005F08A0[];

void __cdecl sub_00726470(void)
{
    DAT_0082B908.sub_00491760((int)DAT_007DAF08, (int)DAT_007DAEF8, (int)sub_005F08A0, 0, 3, 3);
}
