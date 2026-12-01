// verify: python portal/verify.py reports/to_submit/pc_0040C6D0.cpp --va 0x0040C6D0 --bin pc --match 'sub_0040C6D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040C6D0
// unit: same source as xb 0x000D97F0 (sub_000D97F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040C6D0 (0x000D97F0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field228
{
    bool sub_00410C10(int);
};

class Class_0040C6D0
{
public:
    void sub_0040C6D0(int a1);
    void sub_0040C660();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x218];
    Field228* m_Field228; // +0x228
    char m_pad22C[0x2];
    unsigned char m_Field22E; // +0x22E
};

void Class_0040C6D0::sub_0040C6D0(int a1)
{
    if (!(m_Field22E & 1)) {
        if (!m_Field0C) goto L_32;
        if (!m_Field228) goto L_32;
        if (m_Field228->sub_00410C10(a1)) goto L_32;
        sub_0040C660();
    }
L_32:
    ;
}
