// verify: python portal/verify.py reports/to_submit/pc_006C4470.cpp --va 0x006C4470 --bin pc --match '_png_set_iCCP'
// bin: pc
// va: 0x006C4470
// what: Stores the embedded colour profile in the image's info structure (libpng png_set_iCCP).
// how: twin
// unit: byte twin of xb 0x002CDB40 (sub_002CDB40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngset.c"
