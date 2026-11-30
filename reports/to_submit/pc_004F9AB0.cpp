// verify: python portal/verify.py reports/to_submit/pc_004F9AB0.cpp --va 0x004F9AB0 --bin pc --match 'sub_004F9AB0'
// bin: pc
// va: 0x004F9AB0
// unit: byte twin of xb 0x000F0D20 (sub_000F0D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9AB0 (0x000F0D20, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073EAB8[];
extern "C" int DAT_0073CC78;
extern "C" int DAT_007C8BE8;
extern "C" int __cdecl sub_0043D6A0(int, int, int, int, int);

void __cdecl sub_004F9AB0(void)
{
    DAT_007C8BE8 = sub_0043D6A0((int)DAT_0073EAB8, DAT_0073CC78, 196, 10, 16);
}
