// verify: python portal/verify.py reports/to_submit/pc_0071AE80.cpp --va 0x0071AE80 --bin pc --match 'sub_0071AE80'
// bin: pc
// va: 0x0071AE80
// unit: byte twin of xb 0x003121C0 (sub_003121C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0280 (Proto 0x002E0280), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AE80 (Proto 0x003121C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BCFE8[];
extern "C" char DAT_007BCFFC[];
extern "C" Object DAT_0080A33C;
extern "C" char sub_0042F530[];

void __cdecl sub_0071AE80(void)
{
    DAT_0080A33C.sub_00491760((int)DAT_007BCFFC, (int)DAT_007BCFE8, (int)sub_0042F530, 0, 5, 6);
}
