// verify: python portal/verify.py reports/to_submit/pc_00723B10.cpp --va 0x00723B10 --bin pc --match 'sub_00723B10'
// bin: pc
// va: 0x00723B10
// unit: byte twin of xb 0x0031ABA0 (sub_0031ABA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723B10 (Proto 0x0031ABA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D5310[];
extern "C" char DAT_007D5320[];
extern "C" Object DAT_008286E8;
extern "C" char sub_005C0C80[];

void __cdecl sub_00723B10(void)
{
    DAT_008286E8.sub_004917B0((int)DAT_007D5320, (int)DAT_007D5310, (int)sub_005C0C80, 0, 2, 2);
}
