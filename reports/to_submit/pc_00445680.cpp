// verify: python portal/verify.py reports/to_submit/pc_00445680.cpp --va 0x00445680 --bin pc --match 'sub_00445680'
// bin: pc
// va: 0x00445680
// unit: byte twin of xb 0x0002C800 (sub_0002C800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00445680 (0x0002C800, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080EFAC;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_00445680(void)
{
    sub_0043CE70(DAT_0080EFAC);
}
