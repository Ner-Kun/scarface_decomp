// verify: python portal/verify.py reports/to_submit/pc_0042CAF0.cpp --va 0x0042CAF0 --bin pc --match 'sub_0042CAF0'
// bin: pc
// va: 0x0042CAF0
// unit: byte twin of xb 0x0001E5C0 (sub_0001E5C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042CAF0 (0x0001E5C0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BC568;

int __cdecl sub_0042CAF0(int a1)
{
    DAT_007BC568 = a1;
    return a1;
}
