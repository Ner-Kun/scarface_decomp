// verify: python portal/verify.py reports/to_submit/pc_006BBE50.cpp --va 0x006BBE50 --bin pc --match '_png_do_read_intrapixel'
// bin: pc
// va: 0x006BBE50
// what: Row transformation: undoes MNG's intrapixel differencing (adds green back to red and blue) (libpng png_do_read_intrapixel).
// how: twin
// unit: byte twin of xb 0x002BCD90 (sub_002BCD90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
