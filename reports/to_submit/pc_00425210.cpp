// verify: python portal/verify.py reports/to_submit/pc_00425210.cpp --va 0x00425210 --bin pc --match '?$_Sort@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00425210
// what: Sorts an array of 16-byte records by their float key, the standard library's quicksort loop.
// how: twin
// unit: same source as xb 0x000169D0 (sub_000169D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

// std::_Sort (introsort loop of std::sort), instantiated for Class_00012450.
template void std::_Sort<Class_00012450 *, int>(Class_00012450 *, Class_00012450 *, int);
