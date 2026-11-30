// verify: python portal/verify.py reports/to_submit/pc_0055DB80.cpp --va 0x0055DB80 --bin pc --match 'sub_0055DB80'
// bin: pc
// va: 0x0055DB80
// unit: same source as xb 0x0014F1D0 (sub_0014F1D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00132930 (Proto 0x00132930), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055DB80 (Proto 0x0014F1D0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00561850(int, int);

void __cdecl sub_0055DB80(int a1)
{
    sub_00561850(a1, -0x3FB6F025);
}
