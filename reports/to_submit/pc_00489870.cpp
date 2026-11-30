// verify: python portal/verify.py reports/to_submit/pc_00489870.cpp --va 0x00489870 --bin pc --match 'sub_00489870'
// bin: pc
// va: 0x00489870
// unit: byte twin of xb 0x00068430 (sub_00068430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489870 (0x00068430, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

bool __cdecl sub_00489870(int a1, int a2)
{
    int r_eax, r_edx, r_esi, t1;

    r_eax = *(int*)a1;
    r_edx = *(int*)(a1 + 4);
    if (r_eax != r_edx) {
        r_esi = a2;
        do {
            t1 = *(int*)r_eax;
            if (*(int*)*(int*)r_eax == r_esi) {
                if (!(*(int*)(t1 + 16) & 2)) goto L_29;
            }
            r_eax += 4;
        } while (r_eax != r_edx);
    }
    r_eax = 0;
    return r_eax;
L_29:
    r_eax = 1;
    return r_eax;
}
