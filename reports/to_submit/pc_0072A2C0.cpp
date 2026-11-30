// verify: python portal/verify.py reports/to_submit/pc_0072A2C0.cpp --va 0x0072A2C0 --bin pc --match 'sub_0072A2C0'
// bin: pc
// va: 0x0072A2C0
// unit: byte twin of xb 0x0031F6A0 (sub_0031F6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0072A2C0 (0x0031F6A0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074E348[];
extern "C" int DAT_0082FE8C;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0072A2C0(void)
{
    DAT_0082FE8C = sub_006DC230((int)DAT_0074E348, 0);
}
