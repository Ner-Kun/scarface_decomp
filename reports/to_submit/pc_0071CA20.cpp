// verify: python portal/verify.py reports/to_submit/pc_0071CA20.cpp --va 0x0071CA20 --bin pc --match 'sub_0071CA20'
// bin: pc
// va: 0x0071CA20
// unit: same source as xb 0x00313190 (sub_00313190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CA20 (Proto 0x00313190, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF8B8[];
extern "C" Object DAT_00810774;
extern "C" char sub_00457700[];

void __cdecl sub_0071CA20(void)
{
    DAT_00810774.sub_00491760(0, (int)DAT_007BF8B8, (int)sub_00457700, 0, 2, 2);
}
