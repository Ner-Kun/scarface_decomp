// verify: python portal/verify.py reports/to_submit/pc_004D0920.cpp --va 0x004D0920 --bin pc --match 'sub_004D0920' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0920
// unit: same source as xb 0x000AB1C0 (sub_000AB1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0920 (0x000AB1C0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0920
{
public:
    int sub_004D0920();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D0920::sub_004D0920()
{
    int r_eax, r_edx;

    r_edx = m_Field0C;
    if (r_edx) {
        r_eax = m_Field5BA;
        if (!((unsigned char)r_eax)) {
            r_eax = *(int*)(r_edx + 12);
            if (r_eax) goto L_1E;
        }
        r_eax = *(int*)(r_edx + 8);
        return r_eax;
    }
    r_eax = 0;
L_1E:
    return r_eax;
}
