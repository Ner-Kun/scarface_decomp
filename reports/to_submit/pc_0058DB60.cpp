// verify: python portal/verify.py reports/to_submit/pc_0058DB60.cpp --va 0x0058DB60 --bin pc --match 'sub_0058DB60'
// bin: pc
// va: 0x0058DB60
// what: If m_Field04 is greater than 0, returns sub_0017D8D0(m_Field04); otherwise returns false.
// how: twin
// unit: byte twin of xb 0x0017DA40 (sub_0017DA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0058DB60
{
public:
    bool sub_0058DB60();
    bool sub_0058D9F0(unsigned int count);
    char m_pad00[0x4];
    unsigned int m_Field04; // +0x04
};

bool Class_0058DB60::sub_0058DB60()
{
    if (m_Field04 > 0) {
        return sub_0058D9F0(m_Field04);
    }
    return false;
}
