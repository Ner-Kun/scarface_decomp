// verify: python portal/verify.py reports/to_submit/pc_00728FF0.cpp --va 0x00728FF0 --bin pc --match 'sub_00728FF0'
// bin: pc
// va: 0x00728FF0
// unit: same source as xb 0x0031E460 (sub_0031E460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728FF0 (Proto 0x0031E460, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA2F8[];
extern "C" char DAT_007EA304[];
extern "C" Object DAT_0082E98C;
extern "C" char sub_006354B0[];

void __cdecl sub_00728FF0(void)
{
    DAT_0082E98C.sub_004917B0((int)DAT_007EA304, (int)DAT_007EA2F8, (int)sub_006354B0, 0, 2, 2);
}
