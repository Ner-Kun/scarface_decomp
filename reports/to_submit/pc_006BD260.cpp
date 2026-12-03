// verify: python portal/verify.py reports/to_submit/pc_006BD260.cpp --va 0x006BD260 --bin pc --match '_png_default_read_data'
// bin: pc
// va: 0x006BD260
// what: Reads image bytes from the file with fread and reports a read error if too few arrive (libpng png_default_read_data).
// unit: libpng 1.2.8, pngrio.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#define _DLL
#include "libpng-1.2.8/pngrio.c"
