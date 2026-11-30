// verify: python portal/verify.py reports/to_submit/pc_00721F20.cpp --va 0x00721F20 --bin pc --match 'sub_00721F20'
// bin: pc
// va: 0x00721F20
// unit: byte twin of xb 0x003183C0 (sub_003183C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E6250 (Proto 0x002E6250), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721F20 (Proto 0x003183C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFAE4[];
extern "C" char DAT_007CFAF4[];
extern "C" Object DAT_0082614C;
extern "C" char sub_00587EF0[];

void __cdecl sub_00721F20(void)
{
    DAT_0082614C.sub_004917B0((int)DAT_007CFAF4, (int)DAT_007CFAE4, (int)sub_00587EF0, 0, 4, 11);
}
