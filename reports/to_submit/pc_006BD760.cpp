// verify: python portal/verify.py reports/to_submit/pc_006BD760.cpp --va 0x006BD760 --bin pc --match '_png_create_struct_2'
// bin: pc
// va: 0x006BD760
// what: Allocates and clears a png or info structure by type, through the user's allocator if one is given (libpng png_create_struct_2).
// unit: same class as its Xbox twin xb 0x002C6950; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngmem.c"
