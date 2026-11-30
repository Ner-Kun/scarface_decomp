// verify: python portal/verify.py reports/to_submit/pc_0049B290.cpp --va 0x0049B290 --bin pc --match 'sub_0049B290'
// bin: pc
// va: 0x0049B290
// unit: byte twin of xb 0x00077EA0 (sub_00077EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00011710 (0x00011710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049B290 (0x00077EA0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0081CBF5;

bool __cdecl sub_0049B290(bool a1)
{
    DAT_0081CBF5 = a1;
    return a1;
}
