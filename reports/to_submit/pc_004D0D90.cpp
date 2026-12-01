// verify: python portal/verify.py reports/to_submit/pc_004D0D90.cpp --va 0x004D0D90 --bin pc --match 'sub_004D0D90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0D90
// unit: same source as xb 0x000AB540 (sub_000AB540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0D90 (0x000AB540, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CD250(int);
};

class Class_004D0D90
{
public:
    void sub_004D0D90(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

void Class_004D0D90::sub_004D0D90(int a1)
{
    int r_eax;

    r_eax = m_Field5BA;
    if ((unsigned char)r_eax) {
        r_eax = m_Field0C;
        if (!r_eax) goto L_26;
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_26;
        r_eax = *(int*)(r_eax + 20);
        if (!r_eax) goto L_26;
        ((Object*)r_eax)->sub_004CD250(a1);
    }
L_26:
    return;
}
