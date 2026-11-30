// verify: python portal/verify.py reports/to_submit/pc_005718B0.cpp --va 0x005718B0 --bin pc --match 'sub_005718B0@Class_005718B0'
// bin: pc
// va: 0x005718B0
// what: Returns whether its argument equals the field at +0x180.
// how: twin
// unit: byte twin of xb 0x00163540 (xb_00163540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005718B0
{
public:
    unsigned char sub_005718B0(int value);
    char m_pad00[0x180];
    int m_Field180;              // +0x180
};

unsigned char Class_005718B0::sub_005718B0(int value)
{
    return value == m_Field180;
}
