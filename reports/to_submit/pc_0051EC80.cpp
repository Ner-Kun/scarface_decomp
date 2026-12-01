// verify: python portal/verify.py reports/to_submit/pc_0051EC80.cpp --va 0x0051EC80 --bin pc --match 'sub_0051EC80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051EC80
// what: Increments the byte index at +0x65 and wraps it to 0 if it reaches the limit at +0x64.
// how: twin
// unit: same source as xb 0x00115C20 (sub_00115C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0051EC80
{
public:
    void sub_0051EC80();
    char m_pad00[0x64];
    unsigned char m_Field64; // +0x64
    unsigned char m_Field65; // +0x65
};

void Class_0051EC80::sub_0051EC80()
{
    m_Field65++;
    if (m_Field65 >= m_Field64) {
        m_Field65 = 0;
    }
}
