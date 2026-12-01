// verify: python portal/verify.py reports/to_submit/pc_00674510.cpp --va 0x00674510 --bin pc --match 'sub_00674510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00674510
// unit: same source as xb 0x00249B00 (sub_00249B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00206E70 (Proto 0x00206E70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00674510 (Proto 0x00249B00, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00831AAC;
extern "C" int __cdecl sub_00673EA0(void);

bool __cdecl sub_00674510(void)
{
    return sub_00673EA0() > DAT_00831AAC;
}
