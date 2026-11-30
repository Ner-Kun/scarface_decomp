// verify: python portal/verify.py reports/to_submit/pc_004377E0.cpp --va 0x004377E0 --bin pc --match 'sub_004377E0'
// bin: pc
// va: 0x004377E0
// unit: byte twin of xb 0x000EB5B0 (sub_000EB5B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004377E0 (0x000EB5B0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

int __cdecl sub_004377E0(void)
{
    return *(int*)(DAT_0080AC04 + 40);
}
