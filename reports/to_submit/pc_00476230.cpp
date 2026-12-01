// verify: python portal/verify.py reports/to_submit/pc_00476230.cpp --va 0x00476230 --bin pc --match 'sub_00476230' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00476230
// unit: same source as xb 0x0005AA90 (sub_0005AA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00476230 (0x0005AA90, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008113F8[];

class Class_00476230
{
public:
    void sub_00476230();
};

void Class_00476230::sub_00476230()
{
    int r_eax, r_ecx, r_edx, r_esi;

    r_ecx = (int)this;
    r_edx = r_ecx + 4;
    r_esi = 8;
L_10:
    r_ecx = *(int*)r_edx;
    if (!r_ecx) goto L_4E;
    r_eax = 0;
L_20:
    if (DAT_008113F8[r_eax] != r_ecx) {
        r_eax += 1;
        if ((unsigned int)r_eax < (unsigned int)48) goto L_20;
        goto L_4E;
    }
    r_ecx = DAT_008113F8[r_eax];
    *(bool*)(r_ecx + 1664) = false;
    r_eax = DAT_008113F8[r_eax];
    *(float*)(r_eax + 1660) = 0.0f;
L_4E:
    *(int*)r_edx = 0;
    r_edx += 32;
    r_esi -= 1;
    if (r_esi) goto L_10;
}
