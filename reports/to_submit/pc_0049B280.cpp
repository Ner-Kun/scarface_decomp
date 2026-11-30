// verify: python portal/verify.py reports/to_submit/pc_0049B280.cpp --va 0x0049B280 --bin pc --match 'sub_0049B280'
// bin: pc
// va: 0x0049B280
// unit: byte twin of xb 0x00077E90 (sub_00077E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00011710 (0x00011710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049B280 (0x00077E90, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0081CBF4;

bool __cdecl sub_0049B280(bool a1)
{
    DAT_0081CBF4 = a1;
    return a1;
}
