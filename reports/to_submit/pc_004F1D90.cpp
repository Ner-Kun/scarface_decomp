// verify: python portal/verify.py reports/to_submit/pc_004F1D90.cpp --va 0x004F1D90 --bin pc --match 'sub_004F1D90'
// bin: pc
// va: 0x004F1D90
// what: Returns the 16-bit value at +0x60.
// how: twin
// unit: byte twin of xb 0x0022D880 (sub_0022D880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read short field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004F1D90
{
public:
    unsigned short sub_004F1D90();
    char m_pad00[0x60];
    unsigned short m_Field60; // +0x60
};

unsigned short Class_004F1D90::sub_004F1D90()
{
    return m_Field60;
}
