// verify: python portal/verify.py reports/to_submit/pc_00604420.cpp --va 0x00604420 --bin pc --match 'sub_00604420'
// bin: pc
// va: 0x00604420
// unit: byte twin of xb 0x001EA0B0 (sub_001EA0B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00604420 (0x001EA0B0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082C034;

int __cdecl sub_00604420(int a1)
{
    DAT_0082C034 += *(int*)(a1 + 4);
    return a1;
}
