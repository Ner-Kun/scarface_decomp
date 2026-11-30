// verify: python portal/verify.py reports/to_submit/pc_00491DB0.cpp --va 0x00491DB0 --bin pc --match 'sub_00491DB0'
// bin: pc
// va: 0x00491DB0
// unit: byte twin of xb 0x0006FDB0 (sub_0006FDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00065A30 (Proto 0x00065A30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00491DB0 (Proto 0x0006FDB0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0048CFC0(int);

int __cdecl sub_00491DB0(int a1)
{
    return sub_0048CFC0(a1) != 0;
}
