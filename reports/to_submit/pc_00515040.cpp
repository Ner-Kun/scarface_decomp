// verify: python portal/verify.py reports/to_submit/pc_00515040.cpp --va 0x00515040 --bin pc --match '?$_Rotate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00515040
// what: Rotates a range of 8-byte records so the middle one becomes the first (standard library helper).
// how: twin
// unit: same source as xb 0x0010C1F0 (sub_0010C1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// An 8-byte record; its fields are not known yet.
struct Class_00515040
{
    int m_Field00;
    int m_Field04;
};

// std::_Rotate for random-access iterators, instantiated for Class_00515040.
template void std::_Rotate<Class_00515040 *, int, Class_00515040>(Class_00515040 *, Class_00515040 *, Class_00515040 *, int *, Class_00515040 *);
