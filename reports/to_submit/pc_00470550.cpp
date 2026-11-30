// verify: python portal/verify.py reports/to_submit/pc_00470550.cpp --va 0x00470550 --bin pc --match 'vfunc_13@NISRenderable@renderer@@|vfunc_13@NISRenderable@renderer@'
// bin: pc
// va: 0x00470550
// what: Returns a copy of the three-number vector at +0x84.
// how: twin
// unit: byte twin of xb 0x00054FA0 (renderer::NISRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_00470550 { float x, y, z; };

class Class_00470550
{
public:
    Vector_00470550 sub_00470550();
    char m_pad00[0x84];
    Vector_00470550 m_Field84; // +0x84
};

Vector_00470550 Class_00470550::sub_00470550()
{
    return m_Field84;
}
