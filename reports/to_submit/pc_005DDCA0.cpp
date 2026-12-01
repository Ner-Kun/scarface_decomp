// verify: python portal/verify.py reports/to_submit/pc_005DDCA0.cpp --va 0x005DDCA0 --bin pc --match 'sub_005DDCA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DDCA0
// unit: same source as xb 0x001C6C70 (sub_001C6C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191770 (Proto 0x00191770), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DDCA0 (Proto 0x001C6C70, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DDCA0
{
public:
    int sub_005DDCA0(int a1, int a2);
};

int Class_005DDCA0::sub_005DDCA0(int a1, int a2)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    r_edx = *(int*)r_ecx;
    r_eax = *(int*)r_edx;
    r_edx = *(int*)(r_edx + 4);
    r_esi = 0;
    if (r_eax != r_edx) {
        r_edi = a1;
        do {
            if (*(int*)(*(int*)r_eax + 4) == r_edi) goto L_3C;
            r_eax += 4;
            r_esi += 1;
        } while (r_eax != r_edx);
    }
    r_eax = a2;
    if (a2) {
        *(int*)r_eax = -1;
    }
    r_eax = *(int*)r_ecx;
    r_eax = *(int*)(r_eax + 4);
L_36:
    return r_eax;
L_3C:
    r_ecx = a2;
    if (!a2) goto L_36;
    *(int*)r_ecx = r_esi;
    return r_eax;
}
