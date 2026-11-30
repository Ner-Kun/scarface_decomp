// verify: python portal/verify.py reports/to_submit/pc_0060D780.cpp --va 0x0060D780 --bin pc --match 'sub_0060D780'
// bin: pc
// va: 0x0060D780
// what: Returns the number at +0x54 of the object pointed to at +0x150.
// how: twin
// unit: byte twin of xb 0x001F2B50 (sub_001F2B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_0060D780
{
    char m_pad00[0x54];
    float m_Field54; // +0x54
};

class Class_0060D780
{
public:
    float sub_0060D780();
    char m_pad00[0x150];
    Obj_0060D780* m_Field150; // +0x150
};

float Class_0060D780::sub_0060D780()
{
    return m_Field150->m_Field54;
}
