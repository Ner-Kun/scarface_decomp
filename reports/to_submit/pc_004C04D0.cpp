// verify: python portal/verify.py reports/to_submit/pc_004C04D0.cpp --va 0x004C04D0 --bin pc --match 'sub_004C04D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C04D0
// what: Passes its argument and the 16-bit field at +0x08 to sub_00099A20.
// how: twin
// unit: same source as xb 0x00099AC0 (sub_00099AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004C04D0
{
public:
    void sub_004C04D0(int a1);
    void sub_004C0420(int a1, unsigned short a2);
    char m_pad00[0x8];
    unsigned short m_Field08; // +0x08
};

void Class_004C04D0::sub_004C04D0(int a1)
{
    sub_004C0420(a1, m_Field08);
}
