// verify: python portal/verify.py reports/to_submit/pc_005720B0.cpp --va 0x005720B0 --bin pc --match 'sub_005720B0'
// bin: pc
// va: 0x005720B0
// unit: byte twin of xb 0x00163BB0 (sub_00163BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005720B0 (0x00163BB0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073CD60[];
extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00444540(int, int);

void __cdecl sub_005720B0(void)
{
    DAT_00825A78 = sub_00444540((int)DAT_0073CD60, 0);
}
