// verify: python portal/verify.py reports/to_submit/pc_00461AB0.cpp --va 0x00461AB0 --bin pc --match 'sub_00461AB0'
// bin: pc
// va: 0x00461AB0
// unit: byte twin of xb 0x00047E60 (sub_00047E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E50 (0x00047E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00461AB0 (0x00047E60, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00467B60();
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461AB0(void)
{
    ((Object*)DAT_008111D0)->sub_00467B60();
}
