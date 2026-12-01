// verify: python portal/verify.py reports/to_submit/pc_0050BCA0.cpp --va 0x0050BCA0 --bin pc --match 'sub_0050BCA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050BCA0
// unit: same source as xb 0x001033E0 (sub_001033E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000ECF30 (Proto 0x000ECF30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0050BCA0 (Proto 0x001033E0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00673C00(void);

int __cdecl sub_0050BCA0(void)
{
    return sub_00673C00() == 1;
}
