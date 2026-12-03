// verify: python portal/verify.py reports/to_submit/pc_006BB800.cpp --va 0x006BB800 --bin pc --match '_png_build_gamma_table'
// bin: pc
// va: 0x006BB800
// what: Builds the lookup tables for gamma correction, for 8-bit and for 16-bit samples (libpng png_build_gamma_table).
// unit: same class as its Xbox twin xb 0x002BC740; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; its flag masks are listed in reports/numbers_not_addresses.json
// tool: claude-opus-5-5

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
