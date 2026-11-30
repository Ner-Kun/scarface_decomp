// verify: python portal/verify.py reports/to_submit/pc_0043D8D0.cpp --va 0x0043D8D0 --bin pc --match 'sub_0043D8D0'
// bin: pc
// va: 0x0043D8D0
// unit: byte twin of xb 0x00028A10 (sub_00028A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043D8D0 (0x00028A10, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080ECEC;

int __cdecl sub_0043D8D0(int a1)
{
    *(int*)(DAT_0080ECEC + 36) = a1;
    return a1;
}
