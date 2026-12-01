// verify: python portal/verify.py reports/to_submit/pc_004EA5D0.cpp --va 0x004EA5D0 --bin pc --match 'sub_004EA5D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004EA5D0
// unit: same source as xb 0x00225E20 (sub_00225E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004EA5D0 (0x00225E20, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004EA5D0
{
public:
    int sub_004EA5D0(int a1);
};

int Class_004EA5D0::sub_004EA5D0(int a1)
{
    int r_eax, r_ecx, r_edx, r_esi;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 64);
    r_ecx = *(short*)(r_eax + 56);
    if (r_ecx) {
        r_edx = *(int*)(r_eax + 48);
        r_esi = a1;
        do {
            r_ecx -= 1;
            r_eax = (short)((unsigned short)r_ecx);
            r_eax = *(int*)(r_edx + (r_eax * 4));
            if (*(int*)(r_eax + 12) == r_esi) goto L_25;
        } while (r_ecx);
    }
    r_eax = 0;
L_25:
    return r_eax;
}
