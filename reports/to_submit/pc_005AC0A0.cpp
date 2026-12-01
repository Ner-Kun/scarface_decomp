// verify: python portal/verify.py reports/to_submit/pc_005AC0A0.cpp --va 0x005AC0A0 --bin pc --match 'sub_005AC0A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005AC0A0
// unit: same source as xb 0x001A8A40 (sub_001A8A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0017E3B0 (Proto 0x0017E3B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005AC0A0 (Proto 0x001A8A40, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007D43E0;

bool __cdecl sub_005AC0A0(int a1)
{
    return DAT_007D43E0 == a1;
}
