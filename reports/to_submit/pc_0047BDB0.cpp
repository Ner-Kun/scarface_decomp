// verify: python portal/verify.py reports/to_submit/pc_0047BDB0.cpp --va 0x0047BDB0 --bin pc --match 'sub_0047BDB0'
// bin: pc
// va: 0x0047BDB0
// unit: byte twin of xb 0x00060B40 (sub_00060B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047BDB0 (0x00060B40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008118B0;

int __cdecl sub_0047BDB0(void)
{
    return DAT_008118B0;
}
