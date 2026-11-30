// verify: python portal/verify.py reports/to_submit/pc_0063F380.cpp --va 0x0063F380 --bin pc --match 'sub_0063F380'
// bin: pc
// va: 0x0063F380
// unit: byte twin of xb 0x0021FC40 (sub_0021FC40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00090660 (0x00090660), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0063F380 (0x0021FC40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082F268[];

void* __cdecl sub_0063F380(void)
{
    return DAT_0082F268;
}
