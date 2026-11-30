// verify: python portal/verify.py reports/to_submit/pc_006C0210.cpp --va 0x006C0210 --bin pc --match '_png_read_start_row'
// bin: pc
// va: 0x006C0210
// what: Sets up row reading: interlace pass sizes, the largest pixel depth needed, and the row buffers (libpng png_read_start_row).
// how: twin
// unit: byte twin of xb 0x002C9400 (sub_002C9400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
