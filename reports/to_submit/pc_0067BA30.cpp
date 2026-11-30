// verify: python portal/verify.py reports/to_submit/pc_0067BA30.cpp --va 0x0067BA30 --bin pc --match 'sub_0067BA30'
// bin: pc
// va: 0x0067BA30
// unit: byte twin of xb 0x00253080 (sub_00253080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0067BA30 (0x00253080, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00831B2C;

int __cdecl sub_0067BA30(void)
{
    return DAT_00831B2C;
}
