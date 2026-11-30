// verify: python portal/verify.py reports/to_submit/pc_004B4490.cpp --va 0x004B4490 --bin pc --match 'sub_004B4490'
// bin: pc
// va: 0x004B4490
// unit: byte twin of xb 0x0008FDC0 (sub_0008FDC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4490 (0x0008FDC0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004B4490(int a1, int a2)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = a1;
    r_eax = *(int*)r_ecx;
    r_ecx = *(int*)(r_ecx + 4);
    if (r_eax != r_ecx) {
        r_edx = a2;
        do {
            if (*(int*)r_eax == r_edx) goto L_1E;
            r_eax += 4;
        } while (r_eax != r_ecx);
    }
    r_eax = r_ecx;
L_1E:
    return r_eax;
}
