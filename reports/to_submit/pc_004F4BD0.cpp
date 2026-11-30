// verify: python portal/verify.py reports/to_submit/pc_004F4BD0.cpp --va 0x004F4BD0 --bin pc --match 'sub_004F4BD0'
// bin: pc
// va: 0x004F4BD0
// unit: byte twin of xb 0x00230620 (sub_00230620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F4BD0 (0x00230620, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EAA10();
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4BD0(void)
{
    ((Object*)DAT_00822AF8)->sub_004EAA10();
}
