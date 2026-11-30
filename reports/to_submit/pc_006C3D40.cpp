// verify: python portal/verify.py reports/to_submit/pc_006C3D40.cpp --va 0x006C3D40 --bin pc --match '_png_set_hIST'
// bin: pc
// va: 0x006C3D40
// what: Stores the palette histogram in the image's info structure (libpng png_set_hIST).
// how: twin
// unit: byte twin of xb 0x002CD410 (sub_002CD410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngset.c"
