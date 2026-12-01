// verify: python portal/verify.py reports/to_submit/pc_004552F0.cpp --va 0x004552F0 --bin pc --match 'sub_004552F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004552F0
// unit: same source as xb 0x0003B280 (sub_0003B280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004552F0 (0x0003B280, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004552F0
{
public:
    bool sub_004552F0(int a1, int a2, int a3);
};

bool Class_004552F0::sub_004552F0(int a1, int a2, int a3)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    *(int*)a3 = -1;
    r_edx = *(unsigned short*)(r_ecx + 12);
    r_eax = 0;
    if (r_edx > 0) {
        r_esi = *(int*)(r_ecx + 16);
        r_ecx = a1;
        r_edi = *(int*)(r_ecx + 8);
        r_ecx = r_esi;
        do {
            if (*(int*)r_ecx == r_edi) goto L_37;
            r_eax += 1;
            r_ecx += 8;
        } while (r_eax < r_edx);
    }
L_2F:
    r_eax = 0;
    return r_eax;
L_37:
    r_eax = *(unsigned short*)(r_esi + (r_eax * 8) + 4);
    if (r_eax < 0) goto L_2F;
    r_edx = a2;
    r_eax += a2;
    *(int*)a3 = r_eax;
    r_eax = 1;
    return r_eax;
}
