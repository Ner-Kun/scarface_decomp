// verify: python portal/verify.py reports/to_submit/pc_00728EB0.cpp --va 0x00728EB0 --bin pc --match 'sub_00728EB0'
// bin: pc
// va: 0x00728EB0
// unit: byte twin of xb 0x0031E320 (sub_0031E320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728EB0 (Proto 0x0031E320, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA1C4[];
extern "C" char DAT_007EA1D0[];
extern "C" Object DAT_0082E7D4;
extern "C" char sub_006358B0[];

void __cdecl sub_00728EB0(void)
{
    DAT_0082E7D4.sub_00491760((int)DAT_007EA1D0, (int)DAT_007EA1C4, (int)sub_006358B0, 0, 2, 2);
}
