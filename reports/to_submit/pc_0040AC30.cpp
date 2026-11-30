// verify: python portal/verify.py reports/to_submit/pc_0040AC30.cpp --va 0x0040AC30 --bin pc --match 'sub_0040AC30'
// bin: pc
// va: 0x0040AC30
// what: Returns a copy of the three-number vector at +0x188.
// how: twin
// unit: byte twin of xb 0x000D86A0 (sub_000D86A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_0040AC30 { float x, y, z; };

class Class_0040AC30
{
public:
    Vector_0040AC30 sub_0040AC30();
    char m_pad00[0x188];
    Vector_0040AC30 m_Field188; // +0x188
};

Vector_0040AC30 Class_0040AC30::sub_0040AC30()
{
    return m_Field188;
}
