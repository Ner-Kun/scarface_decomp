// verify: python portal/verify.py reports/to_submit/pc_005C3A00.cpp --va 0x005C3A00 --bin pc --match 'sub_005C3A00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C3A00
// unit: same source as xb 0x001942D0 (sub_001942D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C3A00 (0x001942D0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    int sub_005DAD20(int);
};

class Class_005C3A00
{
public:
    void sub_005C3A00(int a1, int a2);
    char m_pad00[0x68];
    Field68* m_Field68; // +0x68
    int m_Field6C; // +0x6C
    bool m_Field70; // +0x70
    bool m_Field71; // +0x71
    char m_pad72[0x2];
    int m_Field74; // +0x74
    int m_Field78; // +0x78
};

void Class_005C3A00::sub_005C3A00(int a1, int a2)
{
    if (m_Field71) {
        m_Field6C = m_Field68->sub_005DAD20(m_Field6C);
        m_Field71 = false;
    }
    m_Field70 = true;
    m_Field71 = false;
    m_Field74 = a2;
    m_Field78 = a1;
}
