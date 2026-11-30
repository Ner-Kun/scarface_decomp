// verify: python portal/verify.py reports/to_submit/pc_006B7740.cpp --va 0x006B7740 --bin pc --match '_png_calculate_crc' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006B7740
// what: Adds a block of bytes to the running CRC of the chunk being read, unless the chunk's CRC is to be ignored (libpng png_calculate_crc).
// how: twin
// unit: byte twin of xb 0x002B8680 (sub_002B8680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/png.c"
