// verify: python portal/verify.py reports/to_submit/pc_007262D0.cpp --va 0x007262D0 --bin pc --match 'sub_007262D0'
// bin: pc
// va: 0x007262D0
// unit: same source as xb 0x0031C0B0 (sub_0031C0B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007262D0 (Proto 0x0031C0B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DADCC[];
extern "C" char DAT_007DADDC[];
extern "C" Object DAT_0082B6F8;
extern "C" char sub_005F0530[];

void __cdecl sub_007262D0(void)
{
    DAT_0082B6F8.sub_004916C0((int)DAT_007DADDC, (int)DAT_007DADCC, (int)sub_005F0530, 0, 2, 2);
}
