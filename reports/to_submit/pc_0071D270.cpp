// verify: python portal/verify.py reports/to_submit/pc_0071D270.cpp --va 0x0071D270 --bin pc --match 'sub_0071D270'
// bin: pc
// va: 0x0071D270
// unit: byte twin of xb 0x003153E0 (sub_003153E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D270 (Proto 0x003153E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1BBC[];
extern "C" char DAT_007C1BCC[];
extern "C" Object DAT_00811F70;
extern "C" char sub_00487CE0[];

void __cdecl sub_0071D270(void)
{
    DAT_00811F70.sub_00491760((int)DAT_007C1BCC, (int)DAT_007C1BBC, (int)sub_00487CE0, 0, 4, 4);
}
