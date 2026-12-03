// verify: python portal/verify.py reports/to_submit/pc_006C0CB0.cpp --va 0x006C0CB0 --bin pc --match '_png_handle_cHRM'
// bin: pc
// va: 0x006C0CB0
// what: Reads a PNG file's cHRM chunk: the white point and the primary colours, checked and stored (png_handle_cHRM).
// unit: libpng 1.2.8, pngrutil.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#define _DLL
#include "libpng-1.2.8/pngrutil.c"
