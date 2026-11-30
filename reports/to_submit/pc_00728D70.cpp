// verify: python portal/verify.py reports/to_submit/pc_00728D70.cpp --va 0x00728D70 --bin pc --match 'sub_00728D70'
// bin: pc
// va: 0x00728D70
// unit: same source as xb 0x0031E1E0 (sub_0031E1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728D70 (Proto 0x0031E1E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA078[];
extern "C" char DAT_007EA080[];
extern "C" Object DAT_0082E61C;
extern "C" char sub_00635780[];

void __cdecl sub_00728D70(void)
{
    DAT_0082E61C.sub_00491760((int)DAT_007EA080, (int)DAT_007EA078, (int)sub_00635780, 0, 2, 2);
}
