// verify: python portal/verify.py reports/to_submit/pc_006BD8D0.cpp --va 0x006BD8D0 --bin pc --match '_png_malloc'
// bin: pc
// va: 0x006BD8D0
// what: Allocates memory through the user's allocator or the default one; running out is a fatal error (libpng png_malloc).
// unit: same class as its Xbox twin xb 0x002C6AC0; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngmem.c"
