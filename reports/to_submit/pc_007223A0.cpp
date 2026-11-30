// verify: python portal/verify.py reports/to_submit/pc_007223A0.cpp --va 0x007223A0 --bin pc --match 'sub_007223A0'
// bin: pc
// va: 0x007223A0
// unit: same source as xb 0x00318840 (sub_00318840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007223A0 (Proto 0x00318840, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFFEC[];
extern "C" char DAT_007D0004[];
extern "C" Object DAT_0082677C;
extern "C" char sub_00587680[];

void __cdecl sub_007223A0(void)
{
    DAT_0082677C.sub_00491760((int)DAT_007D0004, (int)DAT_007CFFEC, (int)sub_00587680, 0, 3, 3);
}
