// verify: python portal/verify.py reports/to_submit/pc_006BD610.cpp --va 0x006BD610 --bin pc --match '_png_error'
// bin: pc
// va: 0x006BD610
// what: Reports a fatal error through the user's handler; if that returns, the default handler takes over (libpng png_error).
// unit: same class as its Xbox twin xb 0x002C6800; matched on the /G6 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngerror.c"
