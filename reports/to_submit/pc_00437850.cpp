// verify: python portal/verify.py reports/to_submit/pc_00437850.cpp --va 0x00437850 --bin pc --match 'sub_00437850' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437850
// what: Script command ToggleFreezeGame: switches the game's freeze flag on if it was off and off if it was on.
// how: twin
// unit: same source as xb 0x000EB620 (sub_000EB620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00437850 (0x000EB620, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

int __cdecl sub_00437850(void)
{
    int t1;

    t1 = DAT_0080AC04;
    *(bool*)(DAT_0080AC04 + 373) = !*(bool*)(DAT_0080AC04 + 373);
    return t1;
}
