// verify: python portal/verify.py reports/to_submit/pc_006B7CB0.cpp --va 0x006B7CB0 --bin pc --match '_png_create_read_struct_2'
// bin: pc
// va: 0x006B7CB0
// what: Creates the structure for reading a PNG: sets handlers, checks the library version, sets up zlib (libpng png_create_read_struct_2).
// unit: same class as its Xbox twin xb 0x002B8BF0; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL
// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngread.c"
