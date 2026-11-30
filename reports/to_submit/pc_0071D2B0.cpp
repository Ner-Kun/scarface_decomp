// verify: python portal/verify.py reports/to_submit/pc_0071D2B0.cpp --va 0x0071D2B0 --bin pc --match 'sub_0071D2B0'
// bin: pc
// va: 0x0071D2B0
// unit: byte twin of xb 0x00313890 (sub_00313890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1980 (Proto 0x002E1980), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D2B0 (Proto 0x00313890, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437530(int, int, int);
};

extern "C" Object DAT_00811FF1;
extern "C" char sub_004883E0[];

void __cdecl sub_0071D2B0(void)
{
    DAT_00811FF1.sub_00437530(44, (int)sub_004883E0, 0);
}
