// verify: python portal/verify.py reports/to_submit/pc_0041FEB0.cpp --va 0x0041FEB0 --bin pc --match 'sub_0041FEB0'
// bin: pc
// va: 0x0041FEB0
// what: Returns the 16-bit value at +0x20.
// how: twin
// unit: byte twin of xb 0x000117D0 (sub_000117D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read short field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041FEB0
{
public:
    unsigned short sub_0041FEB0();
    char m_pad00[0x20];
    unsigned short m_Field20; // +0x20
};

unsigned short Class_0041FEB0::sub_0041FEB0()
{
    return m_Field20;
}
