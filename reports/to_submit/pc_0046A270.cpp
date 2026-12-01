// verify: python portal/verify.py reports/to_submit/pc_0046A270.cpp --va 0x0046A270 --bin pc --match 'sub_0046A270@Class_0046A270' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A270
// what: Stores a value in the first field when the flag argument is set, in the second when it is not.
// how: twin
// unit: same source as xb 0x0004EB10 (xb_0004EB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0046A270
{
public:
    void sub_0046A270(int value, bool first);
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

void Class_0046A270::sub_0046A270(int value, bool first)
{
    if (first) {
        m_Field00 = value;
    } else {
        m_Field04 = value;
    }
}
