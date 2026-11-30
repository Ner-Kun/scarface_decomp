// verify: python portal/verify.py reports/to_submit/pc_0040A4C0.cpp --va 0x0040A4C0 --bin pc --match 'sub_0040A4C0@Class_0040A4C0'
// bin: pc
// va: 0x0040A4C0
// what: Stores its second argument (a byte) at +0x00 when the first argument is 2.
// how: twin
// unit: byte twin of xb 0x000D8020 (xb_000D8020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0040A4C0
{
public:
    void sub_0040A4C0(int kind, unsigned char value);
    unsigned char m_Field00;     // +0x00
};

void Class_0040A4C0::sub_0040A4C0(int kind, unsigned char value)
{
    if (kind == 2) {
        m_Field00 = value;
    }
}
