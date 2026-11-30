// verify: python portal/verify.py reports/to_submit/pc_006B8BA0.cpp --va 0x006B8BA0 --bin pc --match 'sub_006B8BA0'
// bin: pc
// va: 0x006B8BA0
// unit: byte twin of xb 0x002B9AE0 (sub_002B9AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027BA70 (Proto 0x0027BA70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006B8BA0 (Proto 0x002B9AE0, 115 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B8BA0(int a1, int a2, int a3, int a4, int a5)
{
    int r_eax, r_ecx;

    r_ecx = a1;
    r_eax = 0;
    if (!a1) goto L_72;
    r_ecx = a2;
    if (!a2) goto L_72;
    if (!(*(unsigned char*)(r_ecx + 8) & 16)) goto L_72;
    if (*(unsigned char*)(r_ecx + 25) == 3) {
        if (a3) {
            r_eax = *(int*)(r_ecx + 76);
            *(int*)a3 = r_eax;
            r_eax = 16;
        }
        if (!a5) goto L_61;
        *(int*)a5 = r_ecx + 80;
        goto L_61;
    }
    if (a5) {
        r_eax = r_ecx + 80;
        *(int*)a5 = r_eax;
        r_eax = 16;
    }
    if (a3) {
        *(int*)a3 = 0;
    }
L_61:
    if (a4) {
        r_ecx = *(unsigned short*)(r_ecx + 22);
        *(int*)a4 = r_ecx;
        r_eax |= 16;
    }
L_72:
    return r_eax;
}
