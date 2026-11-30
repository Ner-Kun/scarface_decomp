// verify: python portal/verify.py reports/to_submit/pc_00722C00.cpp --va 0x00722C00 --bin pc --match 'sub_00722C00'
// bin: pc
// va: 0x00722C00
// unit: byte twin of xb 0x00318FE0 (sub_00318FE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0D90 (Proto 0x002E0D90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722C00 (Proto 0x00318FE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D1340[];
extern "C" char DAT_007D1350[];
extern "C" Object DAT_008270F0;
extern "C" char sub_0058A840[];

void __cdecl sub_00722C00(void)
{
    DAT_008270F0.sub_00491670((int)DAT_007D1350, (int)DAT_007D1340, (int)sub_0058A840, 0, 3, 5);
}
