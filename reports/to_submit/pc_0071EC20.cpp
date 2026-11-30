// verify: python portal/verify.py reports/to_submit/pc_0071EC20.cpp --va 0x0071EC20 --bin pc --match 'sub_0071EC20'
// bin: pc
// va: 0x0071EC20
// unit: byte twin of xb 0x00314FF0 (sub_00314FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163BB0 (0x00163BB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071EC20 (0x00314FF0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C65C[];
extern "C" int DAT_00822460;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_0071EC20(void)
{
    DAT_00822460 = sub_006DC190((int)DAT_0073C65C, 0);
}
