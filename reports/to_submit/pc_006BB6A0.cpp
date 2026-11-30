// verify: python portal/verify.py reports/to_submit/pc_006BB6A0.cpp --va 0x006BB6A0 --bin pc --match '_png_do_dither'
// bin: pc
// va: 0x006BB6A0
// what: Row transformation: reduces RGB pixels to palette indices by the dither lookup tables (libpng png_do_dither).
// how: twin
// unit: byte twin of xb 0x002BC5E0 (sub_002BC5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
