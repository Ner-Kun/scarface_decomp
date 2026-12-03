// verify: python portal/verify.py reports/to_submit/pc_006BC960.cpp --va 0x006BC960 --bin pc --match '_png_do_read_transformations'
// bin: pc
// va: 0x006BC960
// what: Applies every enabled libpng transformation to one decoded row of pixels (png_do_read_transformations).
// unit: libpng 1.2.8, pngrtran.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#define _DLL
#include "libpng-1.2.8/pngrtran.c"
