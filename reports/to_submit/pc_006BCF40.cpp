// verify: python portal/verify.py reports/to_submit/pc_006BCF40.cpp --va 0x006BCF40 --bin pc --match '_png_do_strip_filler'
// bin: pc
// va: 0x006BCF40
// what: Row transformation: removes the filler or alpha byte from each pixel (libpng png_do_strip_filler).
// how: twin
// unit: byte twin of xb 0x002BDE80 (sub_002BDE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngtrans.c"
