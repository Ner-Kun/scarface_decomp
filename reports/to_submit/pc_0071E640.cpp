// verify: python portal/verify.py reports/to_submit/pc_0071E640.cpp --va 0x0071E640 --bin pc --match 'sub_0071E640'
// bin: pc
// va: 0x0071E640
// unit: byte twin of xb 0x00314B90 (sub_00314B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E640 (Proto 0x00314B90, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C6850[];
extern "C" Object DAT_0081D504;
extern "C" char sub_004B42B0[];

void __cdecl sub_0071E640(void)
{
    DAT_0081D504.sub_004916C0(0, (int)DAT_007C6850, (int)sub_004B42B0, 0, 1, 1);
}
