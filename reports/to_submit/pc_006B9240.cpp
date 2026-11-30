// verify: python portal/verify.py reports/to_submit/pc_006B9240.cpp --va 0x006B9240 --bin pc --match '_png_do_read_invert_alpha'
// bin: pc
// va: 0x006B9240
// what: Row transformation: inverts the alpha channel (libpng png_do_read_invert_alpha).
// how: twin
// unit: byte twin of xb 0x002BA180 (sub_002BA180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
