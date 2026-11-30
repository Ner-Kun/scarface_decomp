// verify: python portal/verify.py reports/to_submit/pc_007218E0.cpp --va 0x007218E0 --bin pc --match 'sub_007218E0'
// bin: pc
// va: 0x007218E0
// unit: byte twin of xb 0x00317DB0 (sub_00317DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_007218E0 (0x00317DB0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00747BE8[];
extern "C" int DAT_00825A10;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_007218E0(void)
{
    DAT_00825A10 = sub_006DC230((int)DAT_00747BE8, 0);
}
