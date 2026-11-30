// verify: python portal/verify.py reports/to_submit/pc_006B8730.cpp --va 0x006B8730 --bin pc --match '_png_read_destroy'
// bin: pc
// va: 0x006B8730
// what: Frees everything the read structure owns (buffers, tables, zlib state) and resets it, keeping its handlers (libpng png_read_destroy).
// how: twin
// unit: byte twin of xb 0x002B9670 (sub_002B9670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngread.c"
