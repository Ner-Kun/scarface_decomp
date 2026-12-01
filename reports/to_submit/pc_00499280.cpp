// verify: python portal/verify.py reports/to_submit/pc_00499280.cpp --va 0x00499280 --bin pc --match '?$_Rotate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00499280
// what: Rotates a range of 4-byte elements so the middle one becomes the first (standard library helper).
// how: twin
// unit: same source as xb 0x000C4380 (sub_000C4380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The rotated elements are 4 bytes wide; what they point to is not known yet.
class Class_00499280;

// std::_Rotate for random-access iterators, instantiated for an array of Class_00499280 pointers.
template void std::_Rotate<Class_00499280 **, int, Class_00499280 *>(Class_00499280 **, Class_00499280 **, Class_00499280 **, int *, Class_00499280 **);
