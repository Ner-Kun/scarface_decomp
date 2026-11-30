// verify: python portal/verify.py reports/to_submit/pc_006BF850.cpp --va 0x006BF850 --bin pc --match '_png_check_chunk_name'
// bin: pc
// va: 0x006BF850
// what: Checks that a chunk's four name bytes are letters; anything else is a fatal error (libpng png_check_chunk_name).
// how: twin
// unit: byte twin of xb 0x002C8A40 (sub_002C8A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
