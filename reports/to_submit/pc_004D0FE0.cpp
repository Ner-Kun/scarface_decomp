// verify: python portal/verify.py reports/to_submit/pc_004D0FE0.cpp --va 0x004D0FE0 --bin pc --match 'sub_004D0FE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0FE0
// unit: same source as xb 0x000AB7C0 (sub_000AB7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0FE0 (0x000AB7C0, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4E4
{
    int sub_004DE240(int);
    void sub_00409CF0(int);
};

class Class_004D0FE0
{
public:
    void sub_004D0FE0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x18];
    int m_Field28; // +0x28
    char m_pad2C[0x4B8];
    Field4E4 m_Field4E4; // +0x4E4
    char m_pad4E5[0xD5];
    bool m_Field5BA; // +0x5BA
};

void Class_004D0FE0::sub_004D0FE0()
{
    int r_eax, t1;

    r_eax = m_Field28;
    if (!r_eax) goto L_4F;
    r_eax = m_Field0C;
    if (!r_eax) goto L_32;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_26;
        r_eax = t1;
        goto L_29;
    }
L_26:
    r_eax = *(int*)(r_eax + 8);
L_29:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        goto L_34;
    }
L_32:
    r_eax = 0;
L_34:
    m_Field4E4.sub_00409CF0(r_eax);
    r_eax = m_Field28;
    r_eax = m_Field4E4.sub_004DE240(r_eax);
L_4F:
    return;
}
