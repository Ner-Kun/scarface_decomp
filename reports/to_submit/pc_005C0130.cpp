// verify: python portal/verify.py reports/to_submit/pc_005C0130.cpp --va 0x005C0130 --bin pc --match 'sub_005C0130'
// bin: pc
// va: 0x005C0130
// unit: byte twin of xb 0x001BD470 (sub_001BD470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005C0130 (0x001BD470, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A5430();
};

extern "C" int DAT_00827508;

void __cdecl sub_005C0130(void)
{
    ((Object*)DAT_00827508)->sub_005A5430();
}
