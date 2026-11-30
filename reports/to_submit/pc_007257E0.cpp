// verify: python portal/verify.py reports/to_submit/pc_007257E0.cpp --va 0x007257E0 --bin pc --match 'sub_007257E0'
// bin: pc
// va: 0x007257E0
// unit: byte twin of xb 0x0031B700 (sub_0031B700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_007257E0 (0x0031B700, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075A12C[];
extern "C" int DAT_0082AE14;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_007257E0(void)
{
    DAT_0082AE14 = sub_006DC190((int)DAT_0075A12C, 0);
}
