// verify: python portal/verify.py reports/to_submit/pc_0050EFB0.cpp --va 0x0050EFB0 --bin pc --match 'sub_0050EFB0'
// bin: pc
// va: 0x0050EFB0
// unit: byte twin of xb 0x001066A0 (sub_001066A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EFC40 (Proto 0x000EFC40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050EFB0 (Proto 0x001066A0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00573190();
};

extern "C" int __stdcall sub_0050D6B0(int);

void __stdcall sub_0050EFB0(int a1)
{
    ((Object*)sub_0050D6B0(a1))->sub_00573190();
}
