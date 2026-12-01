// verify: python portal/verify.py reports/to_submit/pc_00473B10.cpp --va 0x00473B10 --bin pc --match 'sub_00473B10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473B10
// unit: same source as xb 0x00058410 (sub_00058410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00473B10 (0x00058410, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00473B10
{
public:
    void sub_00473B10(float a1, float a2);
    char m_pad00[0x68];
    float m_Field68; // +0x68
    float m_Field6C; // +0x6C
    char m_pad70[0x4];
    float m_Field74; // +0x74
    char m_pad78[0x8];
    unsigned char m_Field80; // +0x80
};

void Class_00473B10::sub_00473B10(float a1, float a2)
{
    unsigned char t1;

    if (a2 > m_Field6C) {
        t1 = m_Field80;
        m_Field74 = a2;
        m_Field80 = (unsigned char)(t1 | 4);
        m_Field68 = (a2 - m_Field6C) * a1;
    }
}
