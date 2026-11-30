// verify: python portal/verify.py reports/to_submit/pc_0071D230.cpp --va 0x0071D230 --bin pc --match 'sub_0071D230'
// bin: pc
// va: 0x0071D230
// unit: byte twin of xb 0x003153A0 (sub_003153A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D230 (Proto 0x003153A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C1B74[];
extern "C" char DAT_007C1B80[];
extern "C" Object DAT_00811F18;
extern "C" char sub_00487CA0[];

void __cdecl sub_0071D230(void)
{
    DAT_00811F18.sub_004917B0((int)DAT_007C1B80, (int)DAT_007C1B74, (int)sub_00487CA0, 0, 3, 3);
}
