// verify: python portal/verify.py reports/to_submit/pc_00721940.cpp --va 0x00721940 --bin pc --match 'sub_00721940'
// bin: pc
// va: 0x00721940
// unit: byte twin of xb 0x00317E10 (sub_00317E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00721940 (0x00317E10, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AC68[];
extern "C" int DAT_00825AB8;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00721940(void)
{
    DAT_00825AB8 = sub_006DC230((int)DAT_0073AC68, 0);
}
