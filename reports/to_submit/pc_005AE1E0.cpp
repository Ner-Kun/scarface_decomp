// verify: python portal/verify.py reports/to_submit/pc_005AE1E0.cpp --va 0x005AE1E0 --bin pc --match 'sub_005AE1E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005AE1E0
// unit: same source as xb 0x001AA990 (sub_001AA990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005AE1E0 (0x001AA990, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    void sub_004BF5B0(int);
};

class Class_005AE1E0
{
public:
    void sub_005AE1E0(int a1, int a2, int a3, int a4, bool a5, bool a6, bool a7, int a8);
    char m_pad00[0x30];
    Field30 m_Field30; // +0x30
    char m_pad31[0xB];
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    bool m_Field44; // +0x44
    unsigned char m_Field45; // +0x45
};

void Class_005AE1E0::sub_005AE1E0(int a1, int a2, int a3, int a4, bool a5, bool a6, bool a7, int a8)
{
    unsigned char t1;

    t1 = m_Field45;
    m_Field3C = a2;
    m_Field45 = (unsigned char)(m_Field45 ^ ((unsigned char)(((unsigned char)(t1 ^ a4)) & 1)));
    m_Field44 = a5;
    m_Field30.sub_004BF5B0(a1);
    m_Field40 = a8;
    m_Field45 = (unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(a7 & 1)) << 1)) | ((unsigned char)(a6 & 1)))) << 1)) | ((unsigned char)(m_Field45 & 249)));
}
