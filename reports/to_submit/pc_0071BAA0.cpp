// verify: python portal/verify.py reports/to_submit/pc_0071BAA0.cpp --va 0x0071BAA0 --bin pc --match 'sub_0071BAA0'
// bin: pc
// va: 0x0071BAA0
// unit: same source as xb 0x003126E0 (sub_003126E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BAA0 (Proto 0x003126E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDE40[];
extern "C" char DAT_007BDE48[];
extern "C" Object DAT_0080C74C;
extern "C" char sub_00439F30[];

void __cdecl sub_0071BAA0(void)
{
    DAT_0080C74C.sub_00491760((int)DAT_007BDE48, (int)DAT_007BDE40, (int)sub_00439F30, 0, 3, 4);
}
