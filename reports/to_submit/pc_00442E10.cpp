// verify: python portal/verify.py reports/to_submit/pc_00442E10.cpp --va 0x00442E10 --bin pc --match 'sub_00442E10'
// bin: pc
// va: 0x00442E10
// what: Returns a copy of the three-number vector at +0x74.
// how: twin
// unit: byte twin of xb 0x0002A140 (sub_0002A140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_00442E10 { float x, y, z; };

class Class_00442E10
{
public:
    Vector_00442E10 sub_00442E10();
    char m_pad00[0x74];
    Vector_00442E10 m_Field74; // +0x74
};

Vector_00442E10 Class_00442E10::sub_00442E10()
{
    return m_Field74;
}
