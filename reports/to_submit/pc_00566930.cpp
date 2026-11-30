// verify: python portal/verify.py reports/to_submit/pc_00566930.cpp --va 0x00566930 --bin pc --match 'vfunc_44@GenericVehicleCamera@@|vfunc_44@GenericVehicleCamera@'
// bin: pc
// va: 0x00566930
// what: Returns a copy of the three-number vector at +0x14C.
// how: twin
// unit: byte twin of xb 0x00157FB0 (GenericVehicleCamera::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_00566930 { float x, y, z; };

class Class_00566930
{
public:
    Vector_00566930 sub_00566930();
    char m_pad00[0x14C];
    Vector_00566930 m_Field14C; // +0x14C
};

Vector_00566930 Class_00566930::sub_00566930()
{
    return m_Field14C;
}
