// verify: python portal/verify.py reports/to_submit/pc_00728C70.cpp --va 0x00728C70 --bin pc --match 'sub_00728C70'
// bin: pc
// va: 0x00728C70
// unit: same source as xb 0x0031E0E0 (sub_0031E0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728C70 (Proto 0x0031E0E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007E9F74[];
extern "C" char DAT_007E9F7C[];
extern "C" Object DAT_0082E4BC;
extern "C" char sub_006354E0[];

void __cdecl sub_00728C70(void)
{
    DAT_0082E4BC.sub_00491760((int)DAT_007E9F7C, (int)DAT_007E9F74, (int)sub_006354E0, 0, 2, 2);
}
