// verify: python portal/verify.py reports/to_submit/pc_005DF740.cpp --va 0x005DF740 --bin pc --match 'sub_005DF740'
// bin: pc
// va: 0x005DF740
// unit: byte twin of xb 0x001C8540 (sub_001C8540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DF740 (0x001C8540, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DF2D0();
};

extern "C" int DAT_0082A408;

void __cdecl sub_005DF740(void)
{
    ((Object*)DAT_0082A408)->sub_005DF2D0();
}
