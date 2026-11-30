// verify: python portal/verify.py reports/to_submit/pc_00442960.cpp --va 0x00442960 --bin pc --match '?$_Sort@'
// bin: pc
// va: 0x00442960
// what: Sorts an array of 4-byte elements with a caller-supplied ordering function, the standard library's quicksort loop.
// how: twin
// unit: byte twin of xb 0x00029D30 (sub_00029D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The sorted elements are 4 bytes wide and handed to the ordering function by value; what they
// point to is not known yet.
class Class_00442960;

// Caller-supplied ordering: true when the first element goes before the second.
typedef bool (*Class_00029D30Less)(Class_00442960 *, Class_00442960 *);

// std::_Sort with a predicate (introsort loop of std::sort), instantiated for an array of Class_00442960 pointers.
template void std::_Sort<Class_00442960 **, int, Class_00029D30Less>(Class_00442960 **, Class_00442960 **, int, Class_00029D30Less);
