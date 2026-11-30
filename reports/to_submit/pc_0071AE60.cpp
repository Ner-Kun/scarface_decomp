// verify: python portal/verify.py reports/to_submit/pc_0071AE60.cpp --va 0x0071AE60 --bin pc --match 'sub_0071AE60'
// bin: pc
// va: 0x0071AE60
// unit: byte twin of xb 0x003121A0 (sub_003121A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0280 (Proto 0x002E0280), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AE60 (Proto 0x003121A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BCFCC[];
extern "C" char DAT_007BCFDC[];
extern "C" Object DAT_0080A310;
extern "C" char sub_0042F4E0[];

void __cdecl sub_0071AE60(void)
{
    DAT_0080A310.sub_00491760((int)DAT_007BCFDC, (int)DAT_007BCFCC, (int)sub_0042F4E0, 0, 5, 6);
}
