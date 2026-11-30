// verify: python portal/verify.py reports/to_submit/pc_00721B30.cpp --va 0x00721B30 --bin pc --match 'sub_00721B30'
// bin: pc
// va: 0x00721B30
// unit: byte twin of xb 0x00318000 (sub_00318000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00721B30 (0x00318000, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074845C[];
extern "C" int DAT_00825E84;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00721B30(void)
{
    DAT_00825E84 = sub_006DC230((int)DAT_0074845C, 0);
}
