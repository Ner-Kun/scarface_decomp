// verify: python portal/verify.py reports/to_submit/pc_007213E0.cpp --va 0x007213E0 --bin pc --match 'sub_007213E0'
// bin: pc
// va: 0x007213E0
// unit: byte twin of xb 0x003178F0 (sub_003178F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007213E0 (Proto 0x003178F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007CE970[];
extern "C" char DAT_007CE980[];
extern "C" Object DAT_008253A8;
extern "C" char sub_0056A740[];

void __cdecl sub_007213E0(void)
{
    DAT_008253A8.sub_00491710((int)DAT_007CE980, (int)DAT_007CE970, (int)sub_0056A740, 0, 2, 2);
}
