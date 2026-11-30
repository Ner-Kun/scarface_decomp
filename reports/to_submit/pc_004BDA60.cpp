// verify: python portal/verify.py reports/to_submit/pc_004BDA60.cpp --va 0x004BDA60 --bin pc --match 'sub_004BDA60'
// bin: pc
// va: 0x004BDA60
// unit: byte twin of xb 0x00097050 (sub_00097050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004BDA60 (0x00097050, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C6CE8;

int __cdecl sub_004BDA60(void)
{
    return DAT_007C6CE8;
}
