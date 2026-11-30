// verify: python portal/verify.py reports/to_submit/pc_00495150.cpp --va 0x00495150 --bin pc --match 'sub_00495150'
// bin: pc
// va: 0x00495150
// unit: byte twin of xb 0x00072CD0 (sub_00072CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495150 (0x00072CD0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00494A50(int, int);

void __cdecl sub_00495150(int a1)
{
    sub_00494A50(a1, 1);
}
