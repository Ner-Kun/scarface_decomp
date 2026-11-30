// verify: python portal/verify.py reports/to_submit/pc_006BFBD0.cpp --va 0x006BFBD0 --bin pc --match '_png_do_read_interlace'
// bin: pc
// va: 0x006BFBD0
// what: Spreads the pixels of an interlaced pass across the full row width (libpng png_do_read_interlace).
// how: twin
// unit: byte twin of xb 0x002C8DC0 (sub_002C8DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
