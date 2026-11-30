// verify: python portal/verify.py reports/to_submit/pc_00666EB0.cpp --va 0x00666EB0 --bin pc --match 'sub_00666EB0'
// bin: pc
// va: 0x00666EB0
// unit: byte twin of xb 0x00284F30 (sub_00284F30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E680 (0x0001E680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00666EB0 (0x00284F30, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00831678;

void __cdecl sub_00666EB0(void)
{
    DAT_00831678 = true;
}
