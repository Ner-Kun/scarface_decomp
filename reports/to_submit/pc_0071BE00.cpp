// verify: python portal/verify.py reports/to_submit/pc_0071BE00.cpp --va 0x0071BE00 --bin pc --match 'sub_0071BE00'
// bin: pc
// va: 0x0071BE00
// unit: byte twin of xb 0x00312870 (sub_00312870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0A30 (Proto 0x002E0A30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BE00 (Proto 0x00312870, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE97C[];
extern "C" char DAT_007BE984[];
extern "C" Object DAT_0080EFEC;
extern "C" char sub_00445E20[];

void __cdecl sub_0071BE00(void)
{
    DAT_0080EFEC.sub_00491760((int)DAT_007BE984, (int)DAT_007BE97C, (int)sub_00445E20, 0, 3, 10);
}
