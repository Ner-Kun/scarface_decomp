// verify: python portal/verify.py reports/to_submit/pc_0051C140.cpp --va 0x0051C140 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051C140
// what: Stores the low 12 bits of its argument in the 12-bit field at +0x7C, leaving the other bits alone.
// how: twin
// unit: same source as xb 0x00113010 (xb_00113010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0051C140
{
public:
    void sub_0051C140(int a1);
    char m_pad00[0x7C];
    unsigned int m_Bits : 12;    // +0x7C
};

void Class_0051C140::sub_0051C140(int a1)
{
    m_Bits = a1;
}
