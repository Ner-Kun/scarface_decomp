// verify: python portal/verify.py reports/to_submit/pc_00456A20.cpp --va 0x00456A20 --bin pc --match 'sub_00456A20'
// bin: pc
// va: 0x00456A20
// unit: byte twin of xb 0x000C57D0 (sub_000C57D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00456A20 (0x000C57D0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DBED0(void);
extern "C" void __cdecl sub_006DC2F0(void);
extern "C" void __cdecl sub_006DF2E0(int);
extern "C" void __cdecl sub_00666EB0(void);

void __cdecl sub_00456A20(void)
{
    sub_00666EB0();
    sub_006DBED0();
    sub_006DF2E0(30);
    sub_006DC2F0();
}
