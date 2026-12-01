// verify: python portal/verify.py reports/to_submit/pc_004FE930.cpp --va 0x004FE930 --bin pc --match 'sub_004FE930' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FE930
// unit: same source as xb 0x000F5BC0 (sub_000F5BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FE930 (0x000F5BC0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FE930
{
public:
    int sub_004FE930(int a1);
};

int Class_004FE930::sub_004FE930(int a1)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    r_esi = *(short*)(r_ecx + 144);
    r_edx = 0;
    if (r_esi > 0) {
        r_ecx = *(int*)(r_ecx + 136);
        r_edi = a1;
        do {
            r_eax = (short)((unsigned short)r_edx);
            r_eax = *(int*)(r_ecx + (r_eax * 4));
            if (*(int*)r_eax == r_edi) goto L_31;
            r_edx += 1;
        } while (r_edx < r_esi);
    }
    r_eax = 0;
L_31:
    return r_eax;
}
