// verify: python portal/verify.py reports/to_submit/pc_0060D790.cpp --va 0x0060D790 --bin pc --match 'sub_0060D790'
// bin: pc
// va: 0x0060D790
// what: Returns the number at +0x58 of the object pointed to at +0x150.
// how: twin
// unit: byte twin of xb 0x001F2B60 (sub_001F2B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_0060D790
{
    char m_pad00[0x58];
    float m_Field58; // +0x58
};

class Class_0060D790
{
public:
    float sub_0060D790();
    char m_pad00[0x150];
    Obj_0060D790* m_Field150; // +0x150
};

float Class_0060D790::sub_0060D790()
{
    return m_Field150->m_Field58;
}
