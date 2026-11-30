// verify: python portal/verify.py reports/to_submit/pc_004315E0.cpp --va 0x004315E0 --bin pc --match 'sub_004315E0'
// bin: pc
// va: 0x004315E0
// unit: byte twin of xb 0x000EC610 (sub_000EC610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004315E0 (0x000EC610, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004313F0(int, int, int);

int __cdecl sub_004315E0(int a1)
{
    int r_eax;

    r_eax = a1;
    if (!a1) {
        return r_eax;
    }
    r_eax = sub_004313F0(13, r_eax, 15);
    return r_eax;
}
