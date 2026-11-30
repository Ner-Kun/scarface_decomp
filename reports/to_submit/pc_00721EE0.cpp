// verify: python portal/verify.py reports/to_submit/pc_00721EE0.cpp --va 0x00721EE0 --bin pc --match 'sub_00721EE0'
// bin: pc
// va: 0x00721EE0
// unit: same source as xb 0x00318380 (sub_00318380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721EE0 (Proto 0x00318380, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFA98[];
extern "C" char DAT_007CFAB4[];
extern "C" Object DAT_008260F4;
extern "C" char sub_00587260[];

void __cdecl sub_00721EE0(void)
{
    DAT_008260F4.sub_004917B0((int)DAT_007CFAB4, (int)DAT_007CFA98, (int)sub_00587260, 0, 2, 2);
}
