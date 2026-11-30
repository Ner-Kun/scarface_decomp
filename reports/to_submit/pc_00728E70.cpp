// verify: python portal/verify.py reports/to_submit/pc_00728E70.cpp --va 0x00728E70 --bin pc --match 'sub_00728E70'
// bin: pc
// va: 0x00728E70
// unit: byte twin of xb 0x0031E2E0 (sub_0031E2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728E70 (Proto 0x0031E2E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA174[];
extern "C" char DAT_007EA198[];
extern "C" Object DAT_0082E77C;
extern "C" char sub_00635840[];

void __cdecl sub_00728E70(void)
{
    DAT_0082E77C.sub_00491760((int)DAT_007EA198, (int)DAT_007EA174, (int)sub_00635840, 0, 3, 3);
}
