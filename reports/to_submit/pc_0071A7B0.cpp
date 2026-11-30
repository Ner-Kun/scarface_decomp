// verify: python portal/verify.py reports/to_submit/pc_0071A7B0.cpp --va 0x0071A7B0 --bin pc --match 'sub_0071A7B0'
// bin: pc
// va: 0x0071A7B0
// unit: byte twin of xb 0x00311D40 (sub_00311D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071A7B0 (0x00311D40, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00732E3C[];
extern "C" int DAT_008068F0;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_0071A7B0(void)
{
    DAT_008068F0 = sub_006DC190((int)DAT_00732E3C, 0);
}
