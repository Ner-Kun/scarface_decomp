// verify: python portal/verify.py reports/to_submit/pc_007221A0.cpp --va 0x007221A0 --bin pc --match 'sub_007221A0'
// bin: pc
// va: 0x007221A0
// unit: same source as xb 0x00318640 (sub_00318640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007221A0 (Proto 0x00318640, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFDA0[];
extern "C" char DAT_007CFDC4[];
extern "C" Object DAT_008264BC;
extern "C" char sub_00587490[];

void __cdecl sub_007221A0(void)
{
    DAT_008264BC.sub_004917B0((int)DAT_007CFDC4, (int)DAT_007CFDA0, (int)sub_00587490, 0, 2, 2);
}
