// verify: python portal/verify.py reports/to_submit/pc_0071CC30.cpp --va 0x0071CC30 --bin pc --match 'sub_0071CC30'
// bin: pc
// va: 0x0071CC30
// unit: byte twin of xb 0x003133A0 (sub_003133A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071CC30 (0x003133A0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737B18[];
extern "C" int DAT_00811350;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0071CC30(void)
{
    DAT_00811350 = sub_006DC230((int)DAT_00737B18, 0);
}
