// verify: python portal/verify.py reports/to_submit/pc_006BAD60.cpp --va 0x006BAD60 --bin pc --match '_png_do_gamma'
// bin: pc
// va: 0x006BAD60
// what: Row transformation: gamma-corrects the samples through the lookup tables (libpng png_do_gamma).
// how: twin
// unit: same source as xb 0x002BBCA0 (sub_002BBCA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
