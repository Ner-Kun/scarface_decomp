// verify: python portal/verify.py reports/to_submit/pc_006B7790.cpp --va 0x006B7790 --bin pc --match '_png_free_data' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006B7790
// what: Frees the parts of an info structure the mask names (text, palette, profile, rows and so on) (libpng png_free_data).
// how: twin
// unit: byte twin of xb 0x002B86D0 (sub_002B86D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/png.c"
