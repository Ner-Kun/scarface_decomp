// verify: python portal/verify.py reports/to_submit/pc_004358E0.cpp --va 0x004358E0 --bin pc --match 'sub_004358E0'
// bin: pc
// va: 0x004358E0
// unit: byte twin of xb 0x00022620 (sub_00022620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5C0 (0x0001E5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004358E0 (0x00022620, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AB84;

int __cdecl sub_004358E0(int a1)
{
    DAT_0080AB84 = a1;
    return a1;
}
