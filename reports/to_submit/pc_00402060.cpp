// verify: python portal/verify.py reports/to_submit/pc_00402060.cpp --va 0x00402060 --bin pc --match 'sub_00402060' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402060
// unit: same source as xb 0x000CF6D0 (sub_000CF6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402060 (0x000CF6D0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    int sub_0040BA00(int);
};

struct Field17C
{
    void sub_004352B0(int, int);
};

class Class_00402060
{
public:
    int sub_00402060(int a1);
    char m_pad00[0x178];
    Field178* m_Field178; // +0x178
    Field17C* m_Field17C; // +0x17C
};

int Class_00402060::sub_00402060(int a1)
{
    int r_eax, r_edi;

    r_eax = (int)m_Field178;
    if (!r_eax) goto L_45;
    r_edi = a1;
    if (a1 != *(int*)(r_eax + 352)) {
        if (!(*(int*)(r_eax + 556) & 1)) goto L_38;
        if (!m_Field17C) goto L_38;
        m_Field17C->sub_004352B0(1, 0);
    }
L_38:
    r_eax = m_Field178->sub_0040BA00(r_edi);
L_45:
    return r_eax;
}
