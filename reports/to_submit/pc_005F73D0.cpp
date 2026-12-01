// verify: python portal/verify.py reports/to_submit/pc_005F73D0.cpp --va 0x005F73D0 --bin pc --match 'sub_005F73D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F73D0
// unit: same source as xb 0x001DE080 (sub_001DE080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001A61D0 (Proto 0x001A61D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005F73D0 (Proto 0x001DE080, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005F73D0(int a1)
{
    return a1 != 0;
}
