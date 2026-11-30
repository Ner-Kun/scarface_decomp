// verify: python portal/verify.py reports/to_submit/pc_0071BFA0.cpp --va 0x0071BFA0 --bin pc --match 'sub_0071BFA0'
// bin: pc
// va: 0x0071BFA0
// unit: same source as xb 0x003129F0 (sub_003129F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BFA0 (Proto 0x003129F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEAE0[];
extern "C" char DAT_007BEAEC[];
extern "C" Object DAT_0080F1FC;
extern "C" char sub_00446610[];

void __cdecl sub_0071BFA0(void)
{
    DAT_0080F1FC.sub_00491760((int)DAT_007BEAEC, (int)DAT_007BEAE0, (int)sub_00446610, 0, 3, 3);
}
