// verify: python portal/verify.py reports/to_submit/pc_0071E830.cpp --va 0x0071E830 --bin pc --match 'sub_0071E830'
// bin: pc
// va: 0x0071E830
// unit: same source as xb 0x00315400 (sub_00315400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E830 (Proto 0x00315400, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C6BA8[];
extern "C" Object DAT_0081D738;
extern "C" char sub_004BBC20[];

void __cdecl sub_0071E830(void)
{
    DAT_0081D738.sub_00491760(0, (int)DAT_007C6BA8, (int)sub_004BBC20, 0, 2, 2);
}
