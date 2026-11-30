// verify: python portal/verify.py reports/to_submit/pc_0071D4A0.cpp --va 0x0071D4A0 --bin pc --match 'sub_0071D4A0'
// bin: pc
// va: 0x0071D4A0
// unit: byte twin of xb 0x00313A80 (sub_00313A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A90 (Proto 0x002E1A90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D4A0 (Proto 0x00313A80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C1E14[];
extern "C" Object DAT_00812874;
extern "C" char sub_00489FF0[];

void __cdecl sub_0071D4A0(void)
{
    DAT_00812874.sub_004916C0(0, (int)DAT_007C1E14, (int)sub_00489FF0, 0, 3, 63);
}
