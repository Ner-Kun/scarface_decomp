// verify: python portal/verify.py reports/to_submit/pc_00495630.cpp --va 0x00495630 --bin pc --match 'sub_00495630' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495630
// unit: same source as xb 0x000733B0 (sub_000733B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495630 (0x000733B0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00495630
{
public:
    int sub_00495630(int a1);
};

int Class_00495630::sub_00495630(int a1)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    if (this) {
        r_edi = a1;
        do {
            r_edx = *(short*)(r_ecx + 12);
            r_eax = 0;
            if (r_edx > 0) {
                r_esi = *(int*)(r_ecx + 4);
                do {
                    if (*(int*)((((short)((unsigned short)r_eax)) << 4) + r_esi) == r_edi) goto L_3F;
                    r_eax += 1;
                } while (r_eax < r_edx);
            }
            r_ecx = *(int*)(r_ecx + 36);
        } while (r_ecx);
    }
    r_eax = 0;
    return r_eax;
L_3F:
    r_edx = *(int*)(r_ecx + 4);
    r_eax = (short)((unsigned short)r_eax);
    r_eax <<= 4;
    r_eax += r_edx;
    return r_eax;
}
