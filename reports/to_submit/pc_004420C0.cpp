// verify: python portal/verify.py reports/to_submit/pc_004420C0.cpp --va 0x004420C0 --bin pc --match 'vfunc_35@GameObject@@|vfunc_35@GameObject@'
// bin: pc
// va: 0x004420C0
// what: Returns a copy of the three-number vector at +0x64.
// how: twin
// unit: byte twin of xb 0x00029570 (GameObject::vfunc_35): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_004420C0 { float x, y, z; };

class Class_004420C0
{
public:
    Vector_004420C0 sub_004420C0();
    char m_pad00[0x64];
    Vector_004420C0 m_Field64; // +0x64
};

Vector_004420C0 Class_004420C0::sub_004420C0()
{
    return m_Field64;
}
