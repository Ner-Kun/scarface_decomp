// verify: python portal/verify.py reports/to_submit/pc_004F1C00.cpp --va 0x004F1C00 --bin pc --match 'sub_004F1C00'
// bin: pc
// va: 0x004F1C00
// unit: byte twin of xb 0x0022D6F0 (sub_0022D6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F1C00 (0x0022D6F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C7D80;

int __cdecl sub_004F1C00(void)
{
    return DAT_007C7D80;
}
