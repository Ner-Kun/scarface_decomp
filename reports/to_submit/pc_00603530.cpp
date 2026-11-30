// verify: python portal/verify.py reports/to_submit/pc_00603530.cpp --va 0x00603530 --bin pc --match '?$sort_heap@'
// bin: pc
// va: 0x00603530
// what: Sorts a heap of 4-byte elements with a caller-supplied ordering function (standard library std::sort_heap).
// how: twin
// unit: byte twin of xb 0x00029CE0 (sub_00029CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The sorted elements are 4 bytes wide and handed to the ordering function by value; what they
// point to is not known yet.
class Class_00029D30;

// Caller-supplied ordering: true when the first element goes before the second.
typedef bool (*Class_00029D30Less)(Class_00029D30 *, Class_00029D30 *);

// std::sort_heap with a predicate, instantiated for an array of Class_00029D30 pointers.
template void std::sort_heap<Class_00029D30 **, Class_00029D30Less>(Class_00029D30 **, Class_00029D30 **, Class_00029D30Less);
