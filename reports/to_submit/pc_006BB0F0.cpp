// verify: python portal/verify.py reports/to_submit/pc_006BB0F0.cpp --va 0x006BB0F0 --bin pc --match '_png_do_expand_palette'
// bin: pc
// va: 0x006BB0F0
// what: Row transformation: expands palette indices to RGB or RGBA pixels (libpng png_do_expand_palette).
// how: twin
// unit: byte twin of xb 0x002BC030 (sub_002BC030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
