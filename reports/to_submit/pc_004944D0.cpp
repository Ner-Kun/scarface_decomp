// verify: python portal/verify.py reports/to_submit/pc_004944D0.cpp --va 0x004944D0 --bin pc --match 'sub_004944D0'
// bin: pc
// va: 0x004944D0
// unit: byte twin of xb 0x000721B0 (sub_000721B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004944D0 (0x000721B0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C255C;
extern "C" char DAT_00816F48[];

int __cdecl sub_004944D0(void)
{
    return ((DAT_007C255C + (DAT_007C255C * 8)) << 5) + (int)DAT_00816F48;
}
