// verify: python portal/verify.py reports/to_submit/pc_007238A0.cpp --va 0x007238A0 --bin pc --match 'sub_007238A0'
// bin: pc
// va: 0x007238A0
// unit: same source as xb 0x0031A520 (sub_0031A520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007238A0 (Proto 0x0031A520, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D50A0[];
extern "C" char DAT_007D50B4[];
extern "C" Object DAT_00828428;
extern "C" char sub_005C0460[];

void __cdecl sub_007238A0(void)
{
    DAT_00828428.sub_00491760((int)DAT_007D50B4, (int)DAT_007D50A0, (int)sub_005C0460, 0, 3, 3);
}
