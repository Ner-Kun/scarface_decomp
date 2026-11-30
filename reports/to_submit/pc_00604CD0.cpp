// verify: python portal/verify.py reports/to_submit/pc_00604CD0.cpp --va 0x00604CD0 --bin pc --match 'sub_00604CD0'
// bin: pc
// va: 0x00604CD0
// unit: byte twin of xb 0x001EA940 (sub_001EA940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5C0 (0x0001E5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00604CD0 (0x001EA940, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007DCD7C;

int __cdecl sub_00604CD0(int a1)
{
    DAT_007DCD7C = a1;
    return a1;
}
