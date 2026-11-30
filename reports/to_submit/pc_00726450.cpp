// verify: python portal/verify.py reports/to_submit/pc_00726450.cpp --va 0x00726450 --bin pc --match 'sub_00726450'
// bin: pc
// va: 0x00726450
// unit: same source as xb 0x0031C210 (sub_0031C210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726450 (Proto 0x0031C210, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DAED8[];
extern "C" char DAT_007DAEEC[];
extern "C" Object DAT_0082B8DC;
extern "C" char sub_005F0740[];

void __cdecl sub_00726450(void)
{
    DAT_0082B8DC.sub_004916C0((int)DAT_007DAEEC, (int)DAT_007DAED8, (int)sub_005F0740, 0, 2, 2);
}
