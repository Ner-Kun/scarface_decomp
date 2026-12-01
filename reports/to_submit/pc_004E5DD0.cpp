// verify: python portal/verify.py reports/to_submit/pc_004E5DD0.cpp --va 0x004E5DD0 --bin pc --match 'sub_004E5DD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E5DD0
// unit: same source as xb 0x000C23C0 (sub_000C23C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5DD0 (0x000C23C0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5DD0
{
public:
    int sub_004E5DD0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004E5DD0::sub_004E5DD0()
{
    int r_eax, r_edx, t1, t2;

    r_edx = m_Field04;
    r_eax = 0;
    if (!r_edx) goto L_33;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_26;
        t2 = *(int*)(r_edx + 12);
        if (!*(int*)(r_edx + 12)) goto L_26;
        r_edx = t2;
        goto L_29;
    }
L_26:
    r_edx = *(int*)(r_edx + 8);
L_29:
    if (r_edx) {
        r_eax = *(int*)(r_edx + 136);
    }
L_33:
    return r_eax;
}
