// verify: python portal/verify.py reports/to_submit/pc_006BCEF0.cpp --va 0x006BCEF0 --bin pc --match '_png_do_packswap'
// bin: pc
// va: 0x006BCEF0
// what: Row transformation: reverses the order of the pixels packed in each byte (libpng png_do_packswap).
// how: twin
// unit: byte twin of xb 0x002BDE30 (sub_002BDE30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngtrans.c"
