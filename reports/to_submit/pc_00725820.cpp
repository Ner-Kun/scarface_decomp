// verify: python portal/verify.py reports/to_submit/pc_00725820.cpp --va 0x00725820 --bin pc --match 'sub_00725820'
// bin: pc
// va: 0x00725820
// unit: byte twin of xb 0x0031B740 (sub_0031B740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00725820 (0x0031B740, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073BC9C[];
extern "C" int DAT_0082AE1C;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_00725820(void)
{
    DAT_0082AE1C = sub_006DC190((int)DAT_0073BC9C, 0);
}
