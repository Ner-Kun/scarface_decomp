// verify: python portal/verify.py reports/to_submit/pc_005E63D0.cpp --va 0x005E63D0 --bin pc --match 'sub_005E63D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E63D0
// unit: same source as xb 0x001CE0A0 (sub_001CE0A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E63D0 (0x001CE0A0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0067B9F0(void);

bool __cdecl sub_005E63D0(void)
{
    return *(int*)(sub_0067B9F0() + 4) == 43725;
}
