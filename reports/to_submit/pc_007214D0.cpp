// verify: python portal/verify.py reports/to_submit/pc_007214D0.cpp --va 0x007214D0 --bin pc --match 'sub_007214D0'
// bin: pc
// va: 0x007214D0
// unit: same source as xb 0x003179D0 (sub_003179D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007214D0 (Proto 0x003179D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CEA94[];
extern "C" char DAT_007CEAA4[];
extern "C" Object DAT_008254E8;
extern "C" char sub_0056B020[];

void __cdecl sub_007214D0(void)
{
    DAT_008254E8.sub_004916C0((int)DAT_007CEAA4, (int)DAT_007CEA94, (int)sub_0056B020, 0, 3, 3);
}
