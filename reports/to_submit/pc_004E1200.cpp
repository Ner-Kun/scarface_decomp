// verify: python portal/verify.py reports/to_submit/pc_004E1200.cpp --va 0x004E1200 --bin pc --match 'sub_004E1200'
// bin: pc
// va: 0x004E1200
// unit: byte twin of xb 0x000BCAD0 (sub_000BCAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001EF60 (0x0001EF60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004E1200 (0x000BCAD0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0073CB34;

float __cdecl sub_004E1200(void)
{
    return DAT_0073CB34;
}
