// verify: python portal/verify.py reports/to_submit/pc_004C96F0.cpp --va 0x004C96F0 --bin pc --match 'sub_004C96F0'
// bin: pc
// va: 0x004C96F0
// unit: byte twin of xb 0x000A3C40 (sub_000A3C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C96F0 (0x000A3C40, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004C9390(int, int);

void __cdecl sub_004C96F0(int a1, int a2, int a3, int a4)
{
    if (((bool (__cdecl*)(int, int))a4)(a2, a1)) {
        sub_004C9390(a2, a1);
    }
    if (((bool (__cdecl*)(int, int))a4)(a3, a2)) {
        sub_004C9390(a3, a2);
    }
    if (((bool (__cdecl*)(int, int))a4)(a2, a1)) {
        sub_004C9390(a2, a1);
    }
}
