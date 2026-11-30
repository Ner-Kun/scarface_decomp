// verify: python portal/verify.py reports/to_submit/pc_005F0760.cpp --va 0x005F0760 --bin pc --match 'sub_005F0760'
// bin: pc
// va: 0x005F0760
// unit: byte twin of xb 0x001D75B0 (sub_001D75B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019F5E0 (Proto 0x0019F5E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005F0760 (Proto 0x001D75B0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_005F0760(int a1, int a2, int a3)
{
    *(unsigned char*)(a1 + 60) = sub_004C05C0(*(int*)(a3 + 8));
}
