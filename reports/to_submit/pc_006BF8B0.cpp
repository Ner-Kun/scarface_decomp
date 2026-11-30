// verify: python portal/verify.py reports/to_submit/pc_006BF8B0.cpp --va 0x006BF8B0 --bin pc --match '_png_combine_row'
// bin: pc
// va: 0x006BF8B0
// what: Copies the pixels of the row just read into the caller's row, all of them or those the mask selects (libpng png_combine_row).
// how: twin
// unit: byte twin of xb 0x002C8AA0 (sub_002C8AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
