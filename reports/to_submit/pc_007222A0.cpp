// verify: python portal/verify.py reports/to_submit/pc_007222A0.cpp --va 0x007222A0 --bin pc --match 'sub_007222A0'
// bin: pc
// va: 0x007222A0
// unit: byte twin of xb 0x00318740 (sub_00318740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007222A0 (Proto 0x00318740, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFECC[];
extern "C" char DAT_007CFEEC[];
extern "C" Object DAT_0082661C;
extern "C" char sub_00587570[];

void __cdecl sub_007222A0(void)
{
    DAT_0082661C.sub_00491760((int)DAT_007CFEEC, (int)DAT_007CFECC, (int)sub_00587570, 0, 3, 4);
}
