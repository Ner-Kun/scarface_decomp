// verify: python portal/verify.py reports/to_submit/pc_006B9130.cpp --va 0x006B9130 --bin pc --match '_png_do_read_swap_alpha'
// bin: pc
// va: 0x006B9130
// what: Row transformation: moves alpha from after the colour to before it (libpng png_do_read_swap_alpha).
// how: twin
// unit: byte twin of xb 0x002BA070 (sub_002BA070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
