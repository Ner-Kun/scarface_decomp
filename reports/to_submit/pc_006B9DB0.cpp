// verify: python portal/verify.py reports/to_submit/pc_006B9DB0.cpp --va 0x006B9DB0 --bin pc --match '_png_do_background'
// bin: pc
// va: 0x006B9DB0
// what: Row transformation: replaces transparency with the background colour, with gamma correction (libpng png_do_background).
// how: twin
// unit: same source as xb 0x002BACF0 (sub_002BACF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
