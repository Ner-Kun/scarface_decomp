// verify: python portal/verify.py reports/to_submit/pc_0071CCD0.cpp --va 0x0071CCD0 --bin pc --match 'sub_0071CCD0'
// bin: pc
// va: 0x0071CCD0
// unit: byte twin of xb 0x00313440 (sub_00313440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071CCD0 (0x00313440, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737F0C[];
extern "C" int DAT_0081138C;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0071CCD0(void)
{
    DAT_0081138C = sub_006DC230((int)DAT_00737F0C, 0);
}
