// verify: python portal/verify.py reports/to_submit/pc_00572D00.cpp --va 0x00572D00 --bin pc --match 'sub_00572D00'
// bin: pc
// va: 0x00572D00
// unit: byte twin of xb 0x00164760 (sub_00164760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572D00 (0x00164760, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825AB0;

int __cdecl sub_00572D00(void)
{
    return DAT_00825AB0;
}
