// verify: python portal/verify.py reports/to_submit/pc_00561710.cpp --va 0x00561710 --bin pc --match 'sub_00561710'
// bin: pc
// va: 0x00561710
// what: Returns the number at +0x10 of the object pointed to at +0x84.
// how: twin
// unit: byte twin of xb 0x001527D0 (sub_001527D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_00561710
{
    char m_pad00[0x10];
    float m_Field10; // +0x10
};

class Class_00561710
{
public:
    float sub_00561710();
    char m_pad00[0x84];
    Obj_00561710* m_Field84; // +0x84
};

float Class_00561710::sub_00561710()
{
    return m_Field84->m_Field10;
}
