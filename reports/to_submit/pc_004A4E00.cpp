// verify: python portal/verify.py reports/to_submit/pc_004A4E00.cpp --va 0x004A4E00 --bin pc --match 'sub_004A4E00'
// bin: pc
// va: 0x004A4E00
// unit: byte twin of xb 0x000813C0 (sub_000813C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4E00 (0x000813C0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004A4E00(int a1)
{
    *(bool*)(a1 + 52) = true;
    return a1;
}
