// verify: python portal/verify.py reports/to_submit/pc_0046C5F0.cpp --va 0x0046C5F0 --bin pc --match 'vfunc_13@CharacterRenderable@renderer@@|vfunc_13@CharacterRenderable@renderer@'
// bin: pc
// va: 0x0046C5F0
// what: Returns a copy of the three-number vector at +0xB0.
// how: twin
// unit: byte twin of xb 0x00050D70 (renderer::CharacterRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_0046C5F0 { float x, y, z; };

class Class_0046C5F0
{
public:
    Vector_0046C5F0 sub_0046C5F0();
    char m_pad00[0xB0];
    Vector_0046C5F0 m_FieldB0; // +0xB0
};

Vector_0046C5F0 Class_0046C5F0::sub_0046C5F0()
{
    return m_FieldB0;
}
