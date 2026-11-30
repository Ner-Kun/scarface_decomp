// verify: python portal/verify.py reports/to_submit/pc_005633D0.cpp --va 0x005633D0 --bin pc --match 'vfunc_44@GenericCharacterCamera@@|vfunc_44@GenericCharacterCamera@'
// bin: pc
// va: 0x005633D0
// what: Returns a copy of the three-number vector at +0x270.
// how: twin
// unit: byte twin of xb 0x00154600 (GenericCharacterCamera::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_005633D0 { float x, y, z; };

class Class_005633D0
{
public:
    Vector_005633D0 sub_005633D0();
    char m_pad00[0x270];
    Vector_005633D0 m_Field270; // +0x270
};

Vector_005633D0 Class_005633D0::sub_005633D0()
{
    return m_Field270;
}
