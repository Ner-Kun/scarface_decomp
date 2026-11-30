// verify: python portal/verify.py reports/to_submit/pc_006BCE30.cpp --va 0x006BCE30 --bin pc --match '_png_do_invert'
// bin: pc
// va: 0x006BCE30
// what: Row transformation: inverts grey samples (libpng png_do_invert).
// how: twin
// unit: byte twin of xb 0x002BDD70 (sub_002BDD70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngtrans.c"
