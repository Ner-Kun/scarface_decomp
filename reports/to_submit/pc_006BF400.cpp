// verify: python portal/verify.py reports/to_submit/pc_006BF400.cpp --va 0x006BF400 --bin pc --match '_png_crc_error'
// bin: pc
// va: 0x006BF400
// what: Reads the chunk's stored CRC and compares it with the one computed; nonzero means they differ (libpng png_crc_error).
// how: twin
// unit: byte twin of xb 0x002C85F0 (sub_002C85F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
