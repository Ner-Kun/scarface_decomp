// verify: python portal/verify.py reports/to_submit/pc_006C09B0.cpp --va 0x006C09B0 --bin pc --match '_png_handle_gAMA'
// bin: pc
// va: 0x006C09B0
// what: Reads a PNG file's gAMA chunk, the gamma value, checks it and stores it (libpng png_handle_gAMA).
// unit: same class as its Xbox twin xb 0x002C9BA0; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
