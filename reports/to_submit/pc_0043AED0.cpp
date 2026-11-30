// verify: python portal/verify.py reports/to_submit/pc_0043AED0.cpp --va 0x0043AED0 --bin pc --match 'sub_0043AED0'
// bin: pc
// va: 0x0043AED0
// what: Returns true if the 32-bit state field at +0x218 equals 6.
// how: twin
// unit: byte twin of xb 0x00025760 (sub_00025760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0043AED0
{
public:
    unsigned char sub_0043AED0();
    char m_pad00[0x218];
    int m_Field218; // +0x218
};

#pragma optimize("s", on)
unsigned char Class_0043AED0::sub_0043AED0()
{
    return m_Field218 == 6;
}
#pragma optimize("", on)
