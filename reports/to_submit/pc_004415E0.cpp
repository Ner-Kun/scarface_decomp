// verify: python portal/verify.py reports/to_submit/pc_004415E0.cpp --va 0x004415E0 --bin pc --match 'sub_004415E0'
// bin: pc
// va: 0x004415E0
// unit: byte twin of xb 0x000CED20 (sub_000CED20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004415E0 (0x000CED20, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0043DEA0();
};

extern "C" int DAT_0080ECF4;

void __cdecl sub_004415E0(void)
{
    ((Object*)DAT_0080ECF4)->sub_0043DEA0();
}
