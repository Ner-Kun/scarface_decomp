// verify: python portal/verify.py reports/to_submit/pc_00726640.cpp --va 0x00726640 --bin pc --match 'sub_00726640'
// bin: pc
// va: 0x00726640
// unit: byte twin of xb 0x0031C3F0 (sub_0031C3F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00726640 (0x0031C3F0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075CA0C[];
extern "C" int DAT_0082BBA4;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00726640(void)
{
    DAT_0082BBA4 = sub_006DC230((int)DAT_0075CA0C, 0);
}
