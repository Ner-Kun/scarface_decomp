// verify: python portal/verify.py reports/to_submit/pc_00437820.cpp --va 0x00437820 --bin pc --match 'sub_00437820'
// bin: pc
// va: 0x00437820
// unit: byte twin of xb 0x000EB5F0 (sub_000EB5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00437820 (0x000EB5F0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00436640();
};

extern "C" int DAT_0080AC04;

void __cdecl sub_00437820(void)
{
    ((Object*)DAT_0080AC04)->sub_00436640();
}
