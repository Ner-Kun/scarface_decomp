// verify: python portal/verify.py reports/to_submit/pc_004B7AA0.cpp --va 0x004B7AA0 --bin pc --match 'sub_004B7AA0'
// bin: pc
// va: 0x004B7AA0
// unit: byte twin of xb 0x000930B0 (sub_000930B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B7AA0 (0x000930B0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004B7AA0(int a1, int a2)
{
    *(int*)a2 = 0;
    return a2;
}
