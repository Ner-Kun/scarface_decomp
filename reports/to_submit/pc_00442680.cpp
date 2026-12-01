// verify: python portal/verify.py reports/to_submit/pc_00442680.cpp --va 0x00442680 --bin pc --match '?$_Make_heap@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442680
// what: Arranges an array of 4-byte elements into a heap with a caller-supplied ordering function (standard library helper).
// how: twin
// unit: same source as xb 0x000C47B0 (sub_000C47B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The sorted elements are 4 bytes wide and handed to the ordering function by value; what they
// point to is not known yet.
class Class_00029D30;

// Caller-supplied ordering: true when the first element goes before the second.
typedef bool (*Class_00029D30Less)(Class_00029D30 *, Class_00029D30 *);

// std::_Make_heap with a predicate, instantiated for an array of Class_00029D30 pointers.
template void std::_Make_heap<Class_00029D30 **, int, Class_00029D30 *, Class_00029D30Less>(Class_00029D30 **, Class_00029D30 **, Class_00029D30Less, int *, Class_00029D30 **);
