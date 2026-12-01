// verify: python portal/verify.py reports/to_submit/pc_004F5820.cpp --va 0x004F5820 --bin pc --match 'sub_004F5820' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F5820
// unit: same source as xb 0x00231120 (sub_00231120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F5820 (0x00231120, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004F6310(void);

int __cdecl sub_004F5820(void)
{
    return !sub_004F6310();
}
