// verify: python portal/verify.py reports/to_submit/pc_004D09A0.cpp --va 0x004D09A0 --bin pc --match 'sub_004D09A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D09A0
// unit: same source as xb 0x000AB240 (sub_000AB240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D09A0 (0x000AB240, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D09A0
{
public:
    int sub_004D09A0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D09A0::sub_004D09A0()
{
    int r_eax, t1;

    r_eax = m_Field0C;
    if (!r_eax) goto L_27;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_1C;
        r_eax = t1;
        goto L_1F;
    }
L_1C:
    r_eax = *(int*)(r_eax + 8);
L_1F:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 20);
        return r_eax;
    }
L_27:
    r_eax = 0;
    return r_eax;
}
