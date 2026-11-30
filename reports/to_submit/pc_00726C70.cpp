// verify: python portal/verify.py reports/to_submit/pc_00726C70.cpp --va 0x00726C70 --bin pc --match 'sub_00726C70'
// bin: pc
// va: 0x00726C70
// unit: byte twin of xb 0x0031C850 (sub_0031C850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726C70 (Proto 0x0031C850, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD188[];
extern "C" char DAT_007DD198[];
extern "C" Object DAT_0082C17C;
extern "C" char sub_006087D0[];

void __cdecl sub_00726C70(void)
{
    DAT_0082C17C.sub_004916C0((int)DAT_007DD198, (int)DAT_007DD188, (int)sub_006087D0, 0, 2, 2);
}
