// verify: python portal/verify.py reports/to_submit/pc_0071DE30.cpp --va 0x0071DE30 --bin pc --match 'sub_0071DE30'
// bin: pc
// va: 0x0071DE30
// unit: byte twin of xb 0x003143D0 (sub_003143D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DE30 (Proto 0x003143D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C586C[];
extern "C" Object DAT_0081C990;
extern "C" char sub_0049A3F0[];

void __cdecl sub_0071DE30(void)
{
    DAT_0081C990.sub_004916C0(0, (int)DAT_007C586C, (int)sub_0049A3F0, 0, 1, 1);
}
