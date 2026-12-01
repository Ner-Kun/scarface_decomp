// verify: python portal/verify.py reports/to_submit/pc_005CD960.cpp --va 0x005CD960 --bin pc --match 'sub_005CD960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CD960
// unit: same source as xb 0x001A0FD0 (sub_001A0FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CD960 (0x001A0FD0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005CD6D0(void);

int __cdecl sub_005CD960(int a1, int a2)
{
    return *(char*)((a1 * 108) + (sub_005CD6D0() + a2) + 12);
}
