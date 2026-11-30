// verify: python portal/verify.py reports/to_submit/pc_0047F830.cpp --va 0x0047F830 --bin pc --match 'sub_0047F830'
// bin: pc
// va: 0x0047F830
// unit: byte twin of xb 0x00064140 (sub_00064140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047F830 (0x00064140, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_0047E9D0(int, int, int);
extern "C" void __cdecl sub_0047F240(int);

void __cdecl sub_0047F830(int a1, int a2)
{
    if (sub_0047E9D0(a1, 1, a2)) {
        sub_0047F240(a1);
    }
}
