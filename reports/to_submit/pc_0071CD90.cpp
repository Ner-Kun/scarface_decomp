// verify: python portal/verify.py reports/to_submit/pc_0071CD90.cpp --va 0x0071CD90 --bin pc --match 'sub_0071CD90'
// bin: pc
// va: 0x0071CD90
// unit: byte twin of xb 0x00313500 (sub_00313500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071CD90 (0x00313500, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737F58[];
extern "C" int DAT_008113A4;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0071CD90(void)
{
    DAT_008113A4 = sub_006DC230((int)DAT_00737F58, 0);
}
