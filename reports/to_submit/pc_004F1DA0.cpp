// verify: python portal/verify.py reports/to_submit/pc_004F1DA0.cpp --va 0x004F1DA0 --bin pc --match 'sub_004F1DA0'
// bin: pc
// va: 0x004F1DA0
// unit: byte twin of xb 0x0022D890 (sub_0022D890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E680 (0x0001E680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F1DA0 (0x0022D890, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00822C09;

void __cdecl sub_004F1DA0(void)
{
    DAT_00822C09 = true;
}
