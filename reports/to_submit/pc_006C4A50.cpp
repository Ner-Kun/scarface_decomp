// verify: python portal/verify.py reports/to_submit/pc_006C4A50.cpp --va 0x006C4A50 --bin pc --match '_png_set_unknown_chunks'
// bin: pc
// va: 0x006C4A50
// what: Stores chunks libpng does not know in the image's info structure (libpng png_set_unknown_chunks).
// unit: same class as its Xbox twin xb 0x002CE120; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngset.c"
