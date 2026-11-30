// verify: python portal/verify.py reports/to_submit/pc_005184F0.cpp --va 0x005184F0 --bin pc --match 'sub_005184F0'
// bin: pc
// va: 0x005184F0
// unit: byte twin of xb 0x0010F2E0 (sub_0010F2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F7D80 (Proto 0x000F7D80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005184F0 (Proto 0x0010F2E0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00518430(int, int);

int __stdcall sub_005184F0(int a1)
{
    sub_00518430(a1, 0);
    return a1;
}
