// verify: python portal/verify.py reports/to_submit/pc_0071E5E0.cpp --va 0x0071E5E0 --bin pc --match 'sub_0071E5E0'
// bin: pc
// va: 0x0071E5E0
// unit: same source as xb 0x00314B30 (sub_00314B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E5E0 (Proto 0x00314B30, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C6818[];
extern "C" Object DAT_0081D480;
extern "C" char sub_00652590[];

void __cdecl sub_0071E5E0(void)
{
    DAT_0081D480.sub_004917B0(0, (int)DAT_007C6818, (int)sub_00652590, 0, 2, 2);
}
