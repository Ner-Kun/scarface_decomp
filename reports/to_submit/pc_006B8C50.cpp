// verify: python portal/verify.py reports/to_submit/pc_006B8C50.cpp --va 0x006B8C50 --bin pc --match '_png_read_transform_info'
// bin: pc
// va: 0x006B8C50
// what: Updates the info structure's colour type, bit depth and row size for the transformations asked for (libpng png_read_transform_info).
// unit: same class as its Xbox twin xb 0x002B9B90; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; its flag masks are listed in reports/numbers_not_addresses.json
// tool: claude-opus-5-5

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrtran.c"
