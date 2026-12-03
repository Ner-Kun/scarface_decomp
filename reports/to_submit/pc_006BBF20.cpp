// verify: python portal/verify.py reports/to_submit/pc_006BBF20.cpp --va 0x006BBF20 --bin pc --match '_png_init_read_transformations'
// bin: pc
// va: 0x006BBF20
// what: Prepares libpng's read transformations before the first row: background colour, gamma tables, palette changes (png_init_read_transformations).
// unit: libpng 1.2.8, pngrtran.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#define _DLL
#include "libpng-1.2.8/pngrtran.c"
