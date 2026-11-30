// verify: python portal/verify.py reports/to_submit/pc_006B9320.cpp --va 0x006B9320 --bin pc --match '_png_do_read_filler'
// bin: pc
// va: 0x006B9320
// what: Row transformation: adds a filler byte to each pixel, before or after the colour (libpng png_do_read_filler).
// how: twin
// unit: byte twin of xb 0x002BA260 (sub_002BA260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
