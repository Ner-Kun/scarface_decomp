// verify: python portal/verify.py reports/to_submit/pc_004497E0.cpp --va 0x004497E0 --bin pc --match 'sub_004497E0'
// bin: pc
// va: 0x004497E0
// unit: byte twin of xb 0x0002FD00 (sub_0002FD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004497E0 (0x0002FD00, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004497E0(int a1)
{
    return *(unsigned short*)(*(int*)(*(int*)*(int*)(a1 + 36) + 28) + 22);
}
