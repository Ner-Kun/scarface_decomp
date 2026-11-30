// verify: python portal/verify.py reports/to_submit/pc_006BDDB0.cpp --va 0x006BDDB0 --bin pc --match 'sub_006BDDB0'
// bin: pc
// va: 0x006BDDB0
// unit: byte twin of xb 0x002C6FA0 (sub_002C6FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00289280 (Proto 0x00289280), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BDDB0 (Proto 0x002C6FA0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006BDCE0(int, int, int, int);

void __cdecl sub_006BDDB0(int a1, int a2, int a3)
{
    sub_006BDCE0(a1, 15, a2, a3);
}
