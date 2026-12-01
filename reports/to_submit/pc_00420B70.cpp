// verify: python portal/verify.py reports/to_submit/pc_00420B70.cpp --va 0x00420B70 --bin pc --match '?$_Rotate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420B70
// what: Rotates a range of 16-byte records so the middle one becomes the first (standard library helper).
// how: twin
// unit: same source as xb 0x00012450 (sub_00012450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// A 16-byte record sorted by its leading float key; the other fields are not known yet.
struct Class_00420B70
{
    float m_Key;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

// Records order by their key.
inline bool operator<(const Class_00420B70 &left, const Class_00420B70 &right)
{
    return left.m_Key < right.m_Key;
}

// std::_Rotate for random-access iterators, instantiated for Class_00420B70.
template void std::_Rotate<Class_00420B70 *, int, Class_00420B70>(Class_00420B70 *, Class_00420B70 *, Class_00420B70 *, int *, Class_00420B70 *);
