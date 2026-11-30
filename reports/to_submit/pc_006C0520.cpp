// verify: python portal/verify.py reports/to_submit/pc_006C0520.cpp --va 0x006C0520 --bin pc --match '_png_crc_finish'
// bin: pc
// va: 0x006C0520
// what: Skips the rest of a chunk and checks its CRC, warning or failing as the chunk's kind requires (libpng png_crc_finish).
// how: twin
// unit: byte twin of xb 0x002C9710 (sub_002C9710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
