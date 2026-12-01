// verify: python portal/verify.py reports/to_submit/pc_00441620.cpp --va 0x00441620 --bin pc --match 'sub_00441620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00441620
// what: Script command NISIsPlaying: returns whether an in-game cutscene (NIS) is playing right now.
// how: twin
// unit: same source as xb 0x000CED60 (sub_000CED60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00441620 (0x000CED60, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080ECF4;

int __cdecl sub_00441620(void)
{
    return *(int*)(DAT_0080ECF4 + 624) != 0;
}
