// verify: python portal/verify.py reports/to_submit/pc_0059FB00.cpp --va 0x0059FB00 --bin pc --match 'sub_0059FB00'
// bin: pc
// va: 0x0059FB00
// unit: byte twin of xb 0x0018C670 (sub_0018C670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00087300 (0x00087300), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0059FB00 (0x0018C670, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0059F580(int);

void __cdecl sub_0059FB00(void)
{
    sub_0059F580(0);
}
