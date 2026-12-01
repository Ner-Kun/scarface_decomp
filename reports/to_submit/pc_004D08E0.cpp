// verify: python portal/verify.py reports/to_submit/pc_004D08E0.cpp --va 0x004D08E0 --bin pc --match 'sub_004D08E0@Class_004D08E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D08E0
// what: Keeps only the given mask bits of the flags word at +0x5B4 and returns 1 when any is left, otherwise 0.
// how: twin
// unit: same source as xb 0x000AB180 (xb_000AB180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004D08E0
{
public:
    int sub_004D08E0(unsigned int mask);
    char m_pad00[0x5B4];
    unsigned int m_Field5B4;     // +0x5B4
};

int Class_004D08E0::sub_004D08E0(unsigned int mask)
{
    m_Field5B4 &= mask;
    return m_Field5B4 != 0;
}
