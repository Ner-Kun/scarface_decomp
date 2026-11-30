// verify: python portal/verify.py reports/to_submit/pc_00494580.cpp --va 0x00494580 --bin pc --match 'sub_00494580'
// bin: pc
// va: 0x00494580
// unit: byte twin of xb 0x00072260 (sub_00072260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00494580 (0x00072260, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00816F2C;

int __cdecl sub_00494580(void)
{
    return DAT_00816F2C;
}
