// verify: python portal/verify.py reports/to_submit/pc_00495A70.cpp --va 0x00495A70 --bin pc --match 'sub_00495A70'
// bin: pc
// va: 0x00495A70
// unit: byte twin of xb 0x000737F0 (sub_000737F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495A70 (0x000737F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00495A70(int a1)
{
    return *(int*)a1;
}
