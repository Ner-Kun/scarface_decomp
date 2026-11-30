// verify: python portal/verify.py reports/to_submit/pc_0071D300.cpp --va 0x0071D300 --bin pc --match 'sub_0071D300'
// bin: pc
// va: 0x0071D300
// unit: byte twin of xb 0x003138E0 (sub_003138E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D300 (Proto 0x003138E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1D68[];
extern "C" Object DAT_00812638;
extern "C" char sub_00489E80[];

void __cdecl sub_0071D300(void)
{
    DAT_00812638.sub_00491760(0, (int)DAT_007C1D68, (int)sub_00489E80, 0, 2, 2);
}
