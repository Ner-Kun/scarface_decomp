// verify: python portal/verify.py reports/to_submit/pc_00494330.cpp --va 0x00494330 --bin pc --match 'sub_00494330' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00494330
// unit: same source as xb 0x000720B0 (sub_000720B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00494330 (0x000720B0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004940B0();
    void sub_004940F0();
};

extern "C" int DAT_007C255C;
extern "C" char DAT_00816F48[];

void __cdecl sub_00494330(void)
{
    ((Object*)((DAT_007C255C + (DAT_007C255C * 8)) << 5) + (int)DAT_00816F48)->sub_004940B0();
    ((Object*)((DAT_007C255C + (DAT_007C255C * 8)) << 5) + (int)DAT_00816F48)->sub_004940F0();
    DAT_007C255C -= 1;
}
