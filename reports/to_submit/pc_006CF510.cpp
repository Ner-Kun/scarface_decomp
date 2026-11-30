// verify: python portal/verify.py reports/to_submit/pc_006CF510.cpp --va 0x006CF510 --bin pc --match 'sub_006CF510'
// bin: pc
// va: 0x006CF510
// unit: byte twin of xb 0x002EEBF0 (sub_002EEBF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BC390 (Proto 0x002BC390), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006CF510 (Proto 0x002EEBF0, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006CF510(int a1, int a2)
{
    int r_eax, r_ecx, r_edi, r_edx;
    unsigned short t1;

    r_edi = 0;
    r_edx = a1;
    r_eax = a2;
    if (a1 == a2) goto L_48;
    r_ecx = r_edx + 2;
    if (r_ecx == a2) goto L_48;
L_14:
    if (*(unsigned short*)r_edx != *(unsigned short*)r_ecx) {
        r_edx = r_ecx;
        r_ecx += 2;
        if (r_ecx != r_eax) goto L_14;
        return r_eax;
    }
    r_ecx += 2;
    if (r_ecx != r_eax) {
        do {
            t1 = *(unsigned short*)r_ecx;
            if (*(unsigned short*)r_edx != *(unsigned short*)r_ecx) {
                r_edx += 2;
                *(unsigned short*)r_edx = t1;
            }
            r_ecx += 2;
        } while (r_ecx != r_eax);
    }
    r_eax = r_edx + 2;
L_48:
    return r_eax;
}
