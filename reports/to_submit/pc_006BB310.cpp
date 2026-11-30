// verify: python portal/verify.py reports/to_submit/pc_006BB310.cpp --va 0x006BB310 --bin pc --match '_png_do_expand'
// bin: pc
// va: 0x006BB310
// what: Row transformation: expands grey to 8 bits and turns a transparent colour into an alpha channel (libpng png_do_expand).
// how: twin
// unit: byte twin of xb 0x002BC250 (sub_002BC250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
