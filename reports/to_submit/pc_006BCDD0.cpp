// verify: python portal/verify.py reports/to_submit/pc_006BCDD0.cpp --va 0x006BCDD0 --bin pc --match '_png_set_filler'
// bin: pc
// va: 0x006BCDD0
// what: Asks for a filler byte to be added to each pixel on reading, before or after the colour (libpng png_set_filler).
// how: twin
// unit: byte twin of xb 0x002BDD10 (sub_002BDD10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngtrans.c"
