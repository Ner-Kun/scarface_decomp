// verify: python portal/verify.py reports/to_submit/pc_004248A0.cpp --va 0x004248A0 --bin pc --match '?$_Make_heap@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004248A0
// what: Arranges an array of 16-byte records into a heap ordered by their float key (standard library helper).
// how: twin
// unit: same source as xb 0x00015FD0 (sub_00015FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

// std::_Make_heap, instantiated for Class_00012450.
template void std::_Make_heap<Class_00012450 *, int, Class_00012450>(Class_00012450 *, Class_00012450 *, int *, Class_00012450 *);
