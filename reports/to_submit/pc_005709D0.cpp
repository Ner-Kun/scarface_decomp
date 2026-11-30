// verify: python portal/verify.py reports/to_submit/pc_005709D0.cpp --va 0x005709D0 --bin pc --match 'sub_005709D0'
// bin: pc
// va: 0x005709D0
// unit: byte twin of xb 0x001624C0 (sub_001624C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001EF60 (0x0001EF60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005709D0 (0x001624C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00747C40;

float __cdecl sub_005709D0(void)
{
    return DAT_00747C40;
}
