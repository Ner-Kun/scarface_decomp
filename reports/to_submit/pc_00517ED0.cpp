// verify: python portal/verify.py reports/to_submit/pc_00517ED0.cpp --va 0x00517ED0 --bin pc --match 'sub_00517ED0'
// bin: pc
// va: 0x00517ED0
// what: Returns the number at +0x44 of the object pointed to at +0x84.
// how: twin
// unit: byte twin of xb 0x0010EE30 (sub_0010EE30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_00517ED0
{
    char m_pad00[0x44];
    float m_Field44; // +0x44
};

class Class_00517ED0
{
public:
    float sub_00517ED0();
    char m_pad00[0x84];
    Obj_00517ED0* m_Field84; // +0x84
};

float Class_00517ED0::sub_00517ED0()
{
    return m_Field84->m_Field44;
}
