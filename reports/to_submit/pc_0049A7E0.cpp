// verify: python portal/verify.py reports/to_submit/pc_0049A7E0.cpp --va 0x0049A7E0 --bin pc --match 'sub_0049A7E0'
// bin: pc
// va: 0x0049A7E0
// unit: byte twin of xb 0x000776C0 (sub_000776C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DD4C0 (Proto 0x000DD4C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0049A7E0 (Proto 0x000776C0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005755D0(void);

int __cdecl sub_0049A7E0(void)
{
    return sub_005755D0() != 0;
}
