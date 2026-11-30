// verify: python portal/verify.py reports/to_submit/pc_0071BA60.cpp --va 0x0071BA60 --bin pc --match 'sub_0071BA60'
// bin: pc
// va: 0x0071BA60
// unit: byte twin of xb 0x003126A0 (sub_003126A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BA60 (Proto 0x003126A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDE08[];
extern "C" char DAT_007BDE14[];
extern "C" Object DAT_0080C6F4;
extern "C" char sub_00439ED0[];

void __cdecl sub_0071BA60(void)
{
    DAT_0080C6F4.sub_00491760((int)DAT_007BDE14, (int)DAT_007BDE08, (int)sub_00439ED0, 0, 4, 4);
}
