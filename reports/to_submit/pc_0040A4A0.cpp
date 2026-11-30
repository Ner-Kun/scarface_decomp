// verify: python portal/verify.py reports/to_submit/pc_0040A4A0.cpp --va 0x0040A4A0 --bin pc --match 'sub_0040A4A0'
// bin: pc
// va: 0x0040A4A0
// unit: byte twin of xb 0x000D8000 (sub_000D8000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040A4A0 (0x000D8000, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007B8F08;
extern "C" int DAT_007FD2E8;
extern "C" int DAT_007FD2EC;

int __cdecl sub_0040A4A0(void)
{
    DAT_007B8F08 = 2;
    DAT_007FD2E8 = 0;
    DAT_007FD2EC = 0;
    return 0;
}
