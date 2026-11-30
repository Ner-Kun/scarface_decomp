// verify: python portal/verify.py reports/to_submit/pc_006DEC00.cpp --va 0x006DEC00 --bin pc --match 'sub_006DEC00'
// bin: pc
// va: 0x006DEC00
// unit: byte twin of xb 0x00250EB0 (sub_00250EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00090660 (0x00090660), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DEC00 (0x00250EB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007718F0[];

void* __cdecl sub_006DEC00(void)
{
    return DAT_007718F0;
}
