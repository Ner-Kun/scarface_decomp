// verify: python portal/verify.py reports/to_submit/pc_00728DF0.cpp --va 0x00728DF0 --bin pc --match 'sub_00728DF0'
// bin: pc
// va: 0x00728DF0
// unit: byte twin of xb 0x0031E260 (sub_0031E260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728DF0 (Proto 0x0031E260, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA0EC[];
extern "C" char DAT_007EA100[];
extern "C" Object DAT_0082E6CC;
extern "C" char sub_006353B0[];

void __cdecl sub_00728DF0(void)
{
    DAT_0082E6CC.sub_00491760((int)DAT_007EA100, (int)DAT_007EA0EC, (int)sub_006353B0, 0, 4, 4);
}
