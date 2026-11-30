// verify: python portal/verify.py reports/to_submit/pc_004B4CC0.cpp --va 0x004B4CC0 --bin pc --match 'sub_004B4CC0'
// bin: pc
// va: 0x004B4CC0
// unit: byte twin of xb 0x000905C0 (sub_000905C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4CC0 (0x000905C0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D5F4;

int __cdecl sub_004B4CC0(int a1)
{
    return *(int*)*(int*)(*(int*)DAT_0081D5F4 + (a1 * 4));
}
