// verify: python portal/verify.py reports/to_submit/pc_00728FD0.cpp --va 0x00728FD0 --bin pc --match 'sub_00728FD0'
// bin: pc
// va: 0x00728FD0
// unit: byte twin of xb 0x0031E440 (sub_0031E440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728FD0 (Proto 0x0031E440, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA2D8[];
extern "C" char DAT_007EA2E8[];
extern "C" Object DAT_0082E960;
extern "C" char sub_00635460[];

void __cdecl sub_00728FD0(void)
{
    DAT_0082E960.sub_00491760((int)DAT_007EA2E8, (int)DAT_007EA2D8, (int)sub_00635460, 0, 4, 4);
}
