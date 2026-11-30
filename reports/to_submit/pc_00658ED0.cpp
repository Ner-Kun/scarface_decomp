// verify: python portal/verify.py reports/to_submit/pc_00658ED0.cpp --va 0x00658ED0 --bin pc --match 'vfunc_09@d3dContext@pure3d@@|vfunc_09@d3dContext@pure3d@'
// bin: pc
// va: 0x00658ED0
// what: Returns the number at +0x8 of the object pointed to at +0x14C.
// how: twin
// unit: byte twin of xb 0x0029D590 (pure3d::d3dContext::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Obj_00658ED0
{
    char m_pad00[0x8];
    float m_Field8; // +0x8
};

class Class_00658ED0
{
public:
    float sub_00658ED0();
    char m_pad00[0x14C];
    Obj_00658ED0* m_Field14C; // +0x14C
};

float Class_00658ED0::sub_00658ED0()
{
    return m_Field14C->m_Field8;
}
