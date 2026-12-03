// verify: python portal/verify.py reports/to_submit/pc_006BD7E0.cpp --va 0x006BD7E0 --bin pc --match '_png_destroy_struct_2'
// bin: pc
// va: 0x006BD7E0
// what: Frees a png or info structure, through the user's free function if one is given (libpng png_destroy_struct_2).
// unit: same class as its Xbox twin xb 0x002C69D0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngmem.c"
