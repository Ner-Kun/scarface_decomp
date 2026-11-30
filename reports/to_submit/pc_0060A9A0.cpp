// verify: python portal/verify.py reports/to_submit/pc_0060A9A0.cpp --va 0x0060A9A0 --bin pc --match 'sub_0060A9A0'
// bin: pc
// va: 0x0060A9A0
// unit: same source as xb 0x001EFEB0 (sub_001EFEB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B5D80 (Proto 0x001B5D80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0060A9A0 (Proto 0x001EFEB0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00609AB0(int);

void __cdecl sub_0060A9A0(void)
{
    sub_00609AB0(0x42C80000);
}
