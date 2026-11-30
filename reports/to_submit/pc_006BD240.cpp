// verify: python portal/verify.py reports/to_submit/pc_006BD240.cpp --va 0x006BD240 --bin pc --match '_png_read_data'
// bin: pc
// va: 0x006BD240
// what: Reads bytes of the file through the read function the user set; none set is a fatal error (libpng png_read_data).
// how: twin
// unit: byte twin of xb 0x002BE180 (sub_002BE180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrio.c"
