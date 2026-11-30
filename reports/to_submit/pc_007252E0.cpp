// verify: python portal/verify.py reports/to_submit/pc_007252E0.cpp --va 0x007252E0 --bin pc --match 'sub_007252E0'
// bin: pc
// va: 0x007252E0
// unit: byte twin of xb 0x0031B380 (sub_0031B380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007252E0 (Proto 0x0031B380, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D8610[];
extern "C" char DAT_007D8618[];
extern "C" Object DAT_0082A938;
extern "C" char sub_005E1170[];

void __cdecl sub_007252E0(void)
{
    DAT_0082A938.sub_00491760((int)DAT_007D8618, (int)DAT_007D8610, (int)sub_005E1170, 0, 3, 3);
}
