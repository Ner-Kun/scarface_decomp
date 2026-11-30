// verify: python portal/verify.py reports/to_submit/pc_004FA480.cpp --va 0x004FA480 --bin pc --match 'sub_004FA480'
// bin: pc
// va: 0x004FA480
// unit: byte twin of xb 0x000F1720 (sub_000F1720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA480 (0x000F1720, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004FA480(int a1)
{
    *(bool*)a1 = true;
    return a1;
}
