// verify: python portal/verify.py reports/to_submit/pc_00423720.cpp --va 0x00423720 --bin pc --match '?$_Median@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00423720
// what: Picks a median-of-three (or of nine for large ranges) pivot among 16-byte records ordered by their float key (standard library sort helper).
// how: twin
// unit: same source as xb 0x00014FC0 (sub_00014FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// A 16-byte record sorted by its leading float key; the other fields are not known yet.
struct Class_00012450
{
    float m_Key;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

// Records order by their key.
inline bool operator<(const Class_00012450 &left, const Class_00012450 &right)
{
    return left.m_Key < right.m_Key;
}

// std::_Median (pivot selection of std::sort), instantiated for Class_00012450.
template void std::_Median<Class_00012450 *>(Class_00012450 *, Class_00012450 *, Class_00012450 *);
