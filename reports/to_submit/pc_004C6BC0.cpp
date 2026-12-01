// verify: python portal/verify.py reports/to_submit/pc_004C6BC0.cpp --va 0x004C6BC0 --bin pc --match 'sub_004C6BC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C6BC0
// unit: same source as xb 0x000A0D20 (sub_000A0D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6BC0 (0x000A0D20, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6BC0
{
public:
    int sub_004C6BC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C6BC0::sub_004C6BC0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 8);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 28);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}
