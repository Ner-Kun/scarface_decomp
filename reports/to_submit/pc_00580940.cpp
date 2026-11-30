// verify: python portal/verify.py reports/to_submit/pc_00580940.cpp --va 0x00580940 --bin pc --match 'sub_00580940'
// bin: pc
// va: 0x00580940
// what: Returns the 16-bit value at +0x94.
// how: twin
// unit: byte twin of xb 0x00171D40 (sub_00171D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read short field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00580940
{
public:
    unsigned short sub_00580940();
    char m_pad00[0x94];
    unsigned short m_Field94; // +0x94
};

unsigned short Class_00580940::sub_00580940()
{
    return m_Field94;
}
