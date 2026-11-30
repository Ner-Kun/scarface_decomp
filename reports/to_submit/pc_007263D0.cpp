// verify: python portal/verify.py reports/to_submit/pc_007263D0.cpp --va 0x007263D0 --bin pc --match 'sub_007263D0'
// bin: pc
// va: 0x007263D0
// unit: byte twin of xb 0x0031C190 (sub_0031C190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007263D0 (Proto 0x0031C190, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DAE70[];
extern "C" char DAT_007DAE78[];
extern "C" Object DAT_0082B82C;
extern "C" char sub_005F0700[];

void __cdecl sub_007263D0(void)
{
    DAT_0082B82C.sub_00491760((int)DAT_007DAE78, (int)DAT_007DAE70, (int)sub_005F0700, 0, 2, 2);
}
