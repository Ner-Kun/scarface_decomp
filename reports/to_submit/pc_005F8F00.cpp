// verify: python portal/verify.py reports/to_submit/pc_005F8F00.cpp --va 0x005F8F00 --bin pc --match 'sub_005F8F00@Class_005F8F00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F8F00
// what: Sets one flag bit (bit 3 of the byte at +0x60) from a bool.
// how: twin
// unit: same source as xb 0x001DFC70 (xb_001DFC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005F8F00
{
public:
    void sub_005F8F00(bool value);
    char m_pad00[0x60];
    unsigned char m_Flag0 : 1;       // +0x60
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_005F8F00::sub_005F8F00(bool value)
{
    m_Flag3 = value;
}
