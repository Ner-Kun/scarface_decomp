// verify: python portal/verify.py reports/to_submit/pc_00493D20.cpp --va 0x00493D20 --bin pc --match 'sub_00493D20'
// bin: pc
// va: 0x00493D20
// unit: byte twin of xb 0x00071BB0 (sub_00071BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00493D20 (0x00071BB0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00493D20(int a1)
{
    return ((unsigned int)a1) >> 2;
}
