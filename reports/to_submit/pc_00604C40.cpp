// verify: python portal/verify.py reports/to_submit/pc_00604C40.cpp --va 0x00604C40 --bin pc --match 'sub_00604C40@Class_00604C40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00604C40
// what: Sets one flag bit (bit 1 of the byte at +0x1F4) from a bool.
// how: twin
// unit: same source as xb 0x001EA890 (xb_001EA890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00604C40
{
public:
    void sub_00604C40(bool value);
    char m_pad00[0x1F4];
    unsigned char m_Flag0 : 1;       // +0x1F4
    unsigned char m_Flag1 : 1;
};

void Class_00604C40::sub_00604C40(bool value)
{
    m_Flag1 = value;
}
