// verify: python portal/verify.py reports/to_submit/pc_0056BA00.cpp --va 0x0056BA00 --bin pc --match 'sub_0056BA00'
// bin: pc
// va: 0x0056BA00
// what: Returns a copy of the three-number vector at +0x7C.
// how: twin
// unit: byte twin of xb 0x0015D650 (sub_0015D650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_0056BA00 { float x, y, z; };

class Class_0056BA00
{
public:
    Vector_0056BA00 sub_0056BA00();
    char m_pad00[0x7C];
    Vector_0056BA00 m_Field7C; // +0x7C
};

Vector_0056BA00 Class_0056BA00::sub_0056BA00()
{
    return m_Field7C;
}
