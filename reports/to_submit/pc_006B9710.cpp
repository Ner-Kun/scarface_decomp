// verify: python portal/verify.py reports/to_submit/pc_006B9710.cpp --va 0x006B9710 --bin pc --match '_png_do_rgb_to_gray'
// bin: pc
// va: 0x006B9710
// what: Row transformation: converts RGB pixels to grey by the weighted sum; returns whether any were not grey (libpng png_do_rgb_to_gray).
// how: twin
// unit: byte twin of xb 0x002BA650 (sub_002BA650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
