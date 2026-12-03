// verify: python portal/verify.py reports/to_submit/pc_006BD930.cpp --va 0x006BD930 --bin pc --match '_png_free'
// bin: pc
// va: 0x006BD930
// what: Frees memory through the user's free function or the default one; null is ignored (libpng png_free).
// unit: same class as its Xbox twin xb 0x002C6B20; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngmem.c"
