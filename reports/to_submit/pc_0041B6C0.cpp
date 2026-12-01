// verify: python portal/verify.py reports/to_submit/pc_0041B6C0.cpp --va 0x0041B6C0 --bin pc --match 'sub_0041B6C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041B6C0
// unit: same source as xb 0x000E7120 (sub_000E7120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041B6C0 (0x000E7120, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    int sub_0040D400(int);
};

struct Object
{
    void sub_0041B670(int, int, int, int);
};

class Class_0041B6C0
{
public:
    void sub_0041B6C0(int a1, int a2, int a3, int a4);
    char m_pad00[0xC];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x94];
    int m_FieldA4; // +0xA4
};

void Class_0041B6C0::sub_0041B6C0(int a1, int a2, int a3, int a4)
{
    int t1;

    if (m_FieldA4 < 9) {
        t1 = m_Field0C->sub_0040D400(a1);
        if (!t1) goto L_45;
        ((Object*)(m_FieldA4 << 4) + (int)this + 20)->sub_0041B670(t1, a2, a3, a4);
        m_FieldA4 += 1;
    }
L_45:
    ;
}
