// verify: python portal/verify.py reports/to_submit/pc_004BC190.cpp --va 0x004BC190 --bin pc --match 'sub_004BC190'
// bin: pc
// va: 0x004BC190
// unit: byte twin of xb 0x000CA9F0 (sub_000CA9F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5C0 (0x0001E5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004BC190 (0x000CA9F0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C6C94;

int __cdecl sub_004BC190(int a1)
{
    DAT_007C6C94 = a1;
    return a1;
}
