// verify: python portal/verify.py reports/to_submit/pc_0048CFC0.cpp --va 0x0048CFC0 --bin pc --match 'sub_0048CFC0'
// bin: pc
// va: 0x0048CFC0
// unit: byte twin of xb 0x0006BAE0 (sub_0006BAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048CFC0 (0x0006BAE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081518C;

int __cdecl sub_0048CFC0(int a1)
{
    int r_eax, r_ecx;

    r_eax = DAT_0081518C;
    if (r_eax) {
        r_ecx = a1;
        do {
            if (*(int*)r_eax == r_ecx) goto L_1D;
            r_eax = *(int*)(r_eax + 48);
        } while (r_eax);
    }
    r_eax = 0;
L_1D:
    return r_eax;
}
