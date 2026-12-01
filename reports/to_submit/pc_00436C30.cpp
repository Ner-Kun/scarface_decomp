// verify: python portal/verify.py reports/to_submit/pc_00436C30.cpp --va 0x00436C30 --bin pc --match '?$_Median@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00436C30
// what: Picks a median-of-three (or of nine for large ranges) pivot among 4-byte elements with a caller-supplied ordering function (standard library sort helper).
// how: twin
// unit: same source as xb 0x000EAA10 (sub_000EAA10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The sorted elements are 4 bytes wide and handed to the ordering function by value; what they
// point to is not known yet.
class Class_00436C30;

// Caller-supplied ordering: true when the first element goes before the second.
typedef bool (*Class_000EAA10Less)(Class_00436C30 *, Class_00436C30 *);

// std::_Median with a predicate (pivot selection of std::sort), instantiated for an array of Class_00436C30 pointers.
template void std::_Median<Class_00436C30 **, Class_000EAA10Less>(Class_00436C30 **, Class_00436C30 **, Class_00436C30 **, Class_000EAA10Less);
