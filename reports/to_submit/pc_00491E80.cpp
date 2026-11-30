// verify: python portal/verify.py reports/to_submit/pc_00491E80.cpp --va 0x00491E80 --bin pc --match 'sub_00491E80'
// bin: pc
// va: 0x00491E80
// unit: byte twin of xb 0x0006FE80 (sub_0006FE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00491E80 (0x0006FE80, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

bool __cdecl sub_00491E80(int a1, int a2)
{
    int r_eax;

    if (a1) {
        r_eax = a2;
        if (!a2) goto L_22;
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_22;
        do {
            if (r_eax == a1) goto L_25;
            r_eax = *(int*)(r_eax + 4);
        } while (r_eax);
    }
L_22:
    r_eax = 0;
    return r_eax;
L_25:
    r_eax = 1;
    return r_eax;
}
