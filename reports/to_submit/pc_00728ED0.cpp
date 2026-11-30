// verify: python portal/verify.py reports/to_submit/pc_00728ED0.cpp --va 0x00728ED0 --bin pc --match 'sub_00728ED0'
// bin: pc
// va: 0x00728ED0
// unit: byte twin of xb 0x0031E340 (sub_0031E340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728ED0 (Proto 0x0031E340, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA1E0[];
extern "C" char DAT_007EA1EC[];
extern "C" Object DAT_0082E800;
extern "C" char sub_006358D0[];

void __cdecl sub_00728ED0(void)
{
    DAT_0082E800.sub_004917B0((int)DAT_007EA1EC, (int)DAT_007EA1E0, (int)sub_006358D0, 0, 2, 2);
}
