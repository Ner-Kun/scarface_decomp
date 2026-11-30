// verify: python portal/verify.py reports/to_submit/pc_0071AEA0.cpp --va 0x0071AEA0 --bin pc --match 'sub_0071AEA0'
// bin: pc
// va: 0x0071AEA0
// unit: byte twin of xb 0x003121E0 (sub_003121E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AEA0 (Proto 0x003121E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BD008[];
extern "C" char DAT_007BD018[];
extern "C" Object DAT_0080A368;
extern "C" char sub_0042F590[];

void __cdecl sub_0071AEA0(void)
{
    DAT_0080A368.sub_00491760((int)DAT_007BD018, (int)DAT_007BD008, (int)sub_0042F590, 0, 5, 5);
}
