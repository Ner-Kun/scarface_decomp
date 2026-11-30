// verify: python portal/verify.py reports/to_submit/pc_007262F0.cpp --va 0x007262F0 --bin pc --match 'sub_007262F0'
// bin: pc
// va: 0x007262F0
// unit: byte twin of xb 0x0031C0D0 (sub_0031C0D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007262F0 (Proto 0x0031C0D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DADF0[];
extern "C" char DAT_007DAE0C[];
extern "C" Object DAT_0082B724;
extern "C" char sub_005F0540[];

void __cdecl sub_007262F0(void)
{
    DAT_0082B724.sub_004916C0((int)DAT_007DAE0C, (int)DAT_007DADF0, (int)sub_005F0540, 0, 3, 3);
}
