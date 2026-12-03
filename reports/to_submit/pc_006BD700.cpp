// verify: python portal/verify.py reports/to_submit/pc_006BD700.cpp --va 0x006BD700 --bin pc --match '_png_chunk_error'
// bin: pc
// va: 0x006BD700
// what: Reports a fatal error with the current chunk's name put in front of the message (libpng png_chunk_error).
// unit: same class as its Xbox twin xb 0x002C68F0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngerror.c"
