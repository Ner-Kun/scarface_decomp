// verify: python portal/verify.py reports/to_submit/pc_006C2CA0.cpp --va 0x006C2CA0 --bin pc --match '_zcfree' --flags "/TC /O2 /Ot /Oy /G6 /Gd /Zp4"
// bin: pc
// va: 0x006C2CA0
// what: zlib's default free function: releases a block with free (zcfree).
// unit: zlib 1.2.1, zutil.c (the public source, unchanged)
// how: the published file, compiled with the C run-time library imported as the PC build has it (_DLL is what the compiler's /MD option defines): a run-time call is `call [import slot]`
// tool: claude-fable-5-2

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#define _DLL
#include "zlib-1.2.1/zutil.c"
