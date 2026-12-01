// verify: python portal/verify.py reports/to_submit/pc_00468A70.cpp --va 0x00468A70 --bin pc --match 'sub_00468A70@Class_00468A70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468A70
// what: Sets (first argument true) or clears the given mask bits in the flags word at +0x18.
// how: twin
// unit: same source as xb 0x0004D580 (xb_0004D580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00468A70
{
public:
    void sub_00468A70(bool set, unsigned int mask);
    char m_pad00[0x18];
    unsigned int m_Field18;      // +0x18
};

void Class_00468A70::sub_00468A70(bool set, unsigned int mask)
{
    if (set) {
        m_Field18 |= mask;
    } else {
        m_Field18 &= ~mask;
    }
}
