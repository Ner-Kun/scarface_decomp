// verify: python portal/verify.py reports/to_submit/pc_006B89C0.cpp --va 0x006B89C0 --bin pc --match '_png_destroy_read_struct'
// bin: pc
// va: 0x006B89C0
// what: Frees the read structure and both info structures, and clears the caller's pointers (libpng png_destroy_read_struct).
// how: twin
// unit: byte twin of xb 0x002B9900 (sub_002B9900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngread.c"
