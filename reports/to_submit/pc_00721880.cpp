// verify: python portal/verify.py reports/to_submit/pc_00721880.cpp --va 0x00721880 --bin pc --match 'sub_00721880'
// bin: pc
// va: 0x00721880
// unit: byte twin of xb 0x00317D50 (sub_00317D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00721880 (0x00317D50, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074798C[];
extern "C" int DAT_008259E8;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00721880(void)
{
    DAT_008259E8 = sub_006DC230((int)DAT_0074798C, 0);
}
