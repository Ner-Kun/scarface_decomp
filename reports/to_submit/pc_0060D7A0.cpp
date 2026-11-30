// verify: python portal/verify.py reports/to_submit/pc_0060D7A0.cpp --va 0x0060D7A0 --bin pc --match 'sub_0060D7A0'
// bin: pc
// va: 0x0060D7A0
// what: Returns the number at +0x5C of the object pointed to at +0x150.
// how: twin
// unit: byte twin of xb 0x001F2B70 (sub_001F2B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_0060D7A0
{
    char m_pad00[0x5C];
    float m_Field5C; // +0x5C
};

class Class_0060D7A0
{
public:
    float sub_0060D7A0();
    char m_pad00[0x150];
    Obj_0060D7A0* m_Field150; // +0x150
};

float Class_0060D7A0::sub_0060D7A0()
{
    return m_Field150->m_Field5C;
}
