// verify: python portal/verify.py reports/to_submit/pc_0054C1C0.cpp --va 0x0054C1C0 --bin pc --match 'sub_0054C1C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0054C1C0
// unit: same source as xb 0x0013D0D0 (sub_0013D0D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0054C1C0 (0x0013D0D0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldCC
{
    void sub_004BF5B0(int);
};

class Class_0054C1C0
{
public:
    void sub_0054C1C0(int a1, int a2, int a3, float a4);
    char m_pad00[0xCC];
    FieldCC m_FieldCC; // +0xCC
    char m_padCD[0x3];
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
    int m_FieldD8; // +0xD8
    int m_FieldDC; // +0xDC
    float m_FieldE0; // +0xE0
    char m_padE4[0x8D];
    unsigned char m_Field171; // +0x171
};

void Class_0054C1C0::sub_0054C1C0(int a1, int a2, int a3, float a4)
{
    int t2;

    m_FieldCC.sub_004BF5B0(a1);
    t2 = m_Field171 & 159;
    m_FieldD0 = a2;
    m_FieldD4 = a3;
    m_FieldD8 = 1;
    m_FieldDC = 0;
    m_FieldE0 = a4;
    m_Field171 = (unsigned char)t2;
}
