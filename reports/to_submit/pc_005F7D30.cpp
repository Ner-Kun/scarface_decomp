// verify: python portal/verify.py reports/to_submit/pc_005F7D30.cpp --va 0x005F7D30 --bin pc --match 'sub_005F7D30'
// bin: pc
// va: 0x005F7D30
// unit: byte twin of xb 0x001DE9C0 (sub_001DE9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00011710 (0x00011710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005F7D30 (0x001DE9C0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0082BA84;

bool __cdecl sub_005F7D30(bool a1)
{
    DAT_0082BA84 = a1;
    return a1;
}
