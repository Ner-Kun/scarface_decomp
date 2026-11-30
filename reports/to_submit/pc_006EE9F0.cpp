// verify: python portal/verify.py reports/to_submit/pc_006EE9F0.cpp --va 0x006EE9F0 --bin pc --match 'sub_006EE9F0'
// bin: pc
// va: 0x006EE9F0
// unit: byte twin of xb 0x002D0DD0 (sub_002D0DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EE9F0 (0x002D0DD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085CECC;

int __cdecl sub_006EE9F0(void)
{
    return DAT_0085CECC;
}
