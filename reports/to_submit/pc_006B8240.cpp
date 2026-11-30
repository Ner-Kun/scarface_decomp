// verify: python portal/verify.py reports/to_submit/pc_006B8240.cpp --va 0x006B8240 --bin pc --match '_png_read_update_info'
// bin: pc
// va: 0x006B8240
// what: Starts row reading if needed and updates the info structure for the transformations asked for (libpng png_read_update_info).
// how: twin
// unit: byte twin of xb 0x002B9180 (sub_002B9180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngread.c"
