// verify: python portal/verify.py reports/to_submit/pc_006B8F10.cpp --va 0x006B8F10 --bin pc --match '_png_do_unshift'
// bin: pc
// va: 0x006B8F10
// what: Row transformation: shifts samples back down to their significant bits (libpng png_do_unshift).
// how: twin
// unit: same source as xb 0x002B9E50 (sub_002B9E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
