// verify: python portal/verify.py reports/to_submit/pc_00576E70.cpp --va 0x00576E70 --bin pc --match 'sub_00576E70'
// bin: pc
// va: 0x00576E70
// unit: byte twin of xb 0x000670D0 (sub_000670D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00576E70 (0x000670D0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00576CB0(void);
extern "C" void __cdecl sub_00574750(void);
extern "C" void __cdecl sub_00576DB0(void);
extern "C" void __cdecl sub_005746F0(void);

void __cdecl sub_00576E70(void)
{
    sub_00576DB0();
    sub_00576CB0();
    sub_00574750();
    sub_005746F0();
}
