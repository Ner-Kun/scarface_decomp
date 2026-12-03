// verify: python portal/verify.py reports/to_submit/pc_006BD390.cpp --va 0x006BD390 --bin pc --match '?png_default_error@'
// bin: pc
// va: 0x006BD390
// what: libpng's default error handler: prints the error text and jumps back to the caller's saved point (png_default_error).
// unit: libpng 1.2.8, pngerror.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#define _DLL
#include "libpng-1.2.8/pngerror.c"
