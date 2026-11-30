// verify: python portal/verify.py reports/to_submit/pc_00722400.cpp --va 0x00722400 --bin pc --match 'sub_00722400'
// bin: pc
// va: 0x00722400
// unit: byte twin of xb 0x003188A0 (sub_003188A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722400 (Proto 0x003188A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0050[];
extern "C" char DAT_007D005C[];
extern "C" Object DAT_00826800;
extern "C" char sub_005882E0[];

void __cdecl sub_00722400(void)
{
    DAT_00826800.sub_00491760((int)DAT_007D005C, (int)DAT_007D0050, (int)sub_005882E0, 0, 3, 4);
}
