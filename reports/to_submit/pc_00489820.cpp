// verify: python portal/verify.py reports/to_submit/pc_00489820.cpp --va 0x00489820 --bin pc --match 'sub_00489820'
// bin: pc
// va: 0x00489820
// unit: byte twin of xb 0x000683E0 (sub_000683E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489820 (0x000683E0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081261C;
extern "C" int DAT_00812620;

int __cdecl sub_00489820(int a1)
{
    int r_eax, r_ecx;

    r_ecx = DAT_00812620;
    r_eax = *(int*)r_ecx;
    r_ecx = *(int*)(r_ecx + 4);
    if (r_eax != r_ecx) {
        do {
            if (*(int*)*(int*)r_eax == a1) goto L_3F;
            r_eax += 4;
        } while (r_eax != r_ecx);
    }
    r_ecx = DAT_0081261C;
    r_eax = *(int*)r_ecx;
    r_ecx = *(int*)(r_ecx + 4);
    if (r_eax == r_ecx) goto L_45;
L_30:
    if (*(int*)*(int*)r_eax != a1) {
        r_eax += 4;
        if (r_eax != r_ecx) goto L_30;
        return r_eax;
    }
L_3F:
    r_eax = *(int*)r_eax;
    *(unsigned char*)(r_eax + 16) |= 2;
L_45:
    return r_eax;
}
