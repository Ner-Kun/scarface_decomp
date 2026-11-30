// verify: python portal/verify.py reports/to_submit/pc_006C0030.cpp --va 0x006C0030 --bin pc --match '_png_read_filter_row'
// bin: pc
// va: 0x006C0030
// what: Undoes a row's filter (sub, up, average or Paeth) using the previous row (libpng png_read_filter_row).
// how: twin
// unit: byte twin of xb 0x002C9220 (sub_002C9220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
