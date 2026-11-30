// verify: python portal/verify.py reports/to_submit/pc_004D10C0.cpp --va 0x004D10C0 --bin pc --match 'sub_004D10C0'
// bin: pc
// va: 0x004D10C0
// unit: byte twin of xb 0x000AB8B0 (sub_000AB8B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D10C0 (0x000AB8B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462340(int);

void __stdcall sub_004D10C0(int a1)
{
    if (*(int*)a1) {
        sub_00462340(a1);
        *(int*)a1 = 0;
    }
}
