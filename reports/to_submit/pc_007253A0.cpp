// verify: python portal/verify.py reports/to_submit/pc_007253A0.cpp --va 0x007253A0 --bin pc --match 'sub_007253A0'
// bin: pc
// va: 0x007253A0
// unit: byte twin of xb 0x0031B420 (sub_0031B420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007253A0 (Proto 0x0031B420, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D964C[];
extern "C" char DAT_007D9658[];
extern "C" Object DAT_0082AA18;
extern "C" char sub_005E63C0[];

void __cdecl sub_007253A0(void)
{
    DAT_0082AA18.sub_00491760((int)DAT_007D9658, (int)DAT_007D964C, (int)sub_005E63C0, 0, 2, 2);
}
