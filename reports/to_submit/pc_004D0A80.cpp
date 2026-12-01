// verify: python portal/verify.py reports/to_submit/pc_004D0A80.cpp --va 0x004D0A80 --bin pc --match 'sub_004D0A80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0A80
// unit: same source as xb 0x000AB320 (sub_000AB320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D0A80 (0x000AB320, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0A80
{
public:
    int sub_004D0A80();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x244];
    bool m_Field254; // +0x254
    char m_pad255[0xB];
    bool m_Field260; // +0x260
};

int Class_004D0A80::sub_004D0A80()
{
    int t1, t2;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_2F;
        if (!*(int*)(t2 + 28)) goto L_2F;
        if (!m_Field254) goto L_2F;
        if (!m_Field260) goto L_2F;
        return 1;
    }
L_2F:
    return 0;
}
