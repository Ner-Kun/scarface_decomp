// verify: python portal/verify.py reports/to_submit/pc_004A30E0.cpp --va 0x004A30E0 --bin pc --match '?$_Sort@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A30E0
// what: Sorts an array of 4-byte records by their unsigned key, the standard library's quicksort loop.
// how: twin
// unit: same source as xb 0x0007F600 (sub_0007F600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// A 4-byte record ordered by an unsigned key. Its operator< is defined in another file
// (sub_00242D50), so the sort calls it rather than inlining it.
class Class_004A30E0
{
public:
    bool operator<(const Class_004A30E0 &other) const;

    unsigned int m_Key;
};

// std::_Sort (introsort loop of std::sort), instantiated for Class_004A30E0.
template void std::_Sort<Class_004A30E0 *, int>(Class_004A30E0 *, Class_004A30E0 *, int);
