// verify: python portal/verify.py reports/to_submit/pc_00721B90.cpp --va 0x00721B90 --bin pc --match 'sub_00721B90'
// bin: pc
// va: 0x00721B90
// unit: byte twin of xb 0x00318060 (sub_00318060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00721B90 (0x00318060, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00748484[];
extern "C" int DAT_00825E90;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00721B90(void)
{
    DAT_00825E90 = sub_006DC230((int)DAT_00748484, 0);
}
