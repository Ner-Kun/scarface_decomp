// verify: python portal/verify.py reports/to_submit/pc_006BD730.cpp --va 0x006BD730 --bin pc --match '_png_chunk_warning'
// bin: pc
// va: 0x006BD730
// what: Reports a warning with the current chunk's name put in front of the message (libpng png_chunk_warning).
// how: twin
// unit: byte twin of xb 0x002C6920 (sub_002C6920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngerror.c"
