// verify: python portal/verify.py reports/to_submit/pc_006C2820.cpp --va 0x006C2820 --bin pc --match '_png_handle_unknown'
// bin: pc
// va: 0x006C2820
// what: Reads a chunk libpng does not know: keeps it or passes it to the user's function, or skips it (libpng png_handle_unknown).
// how: twin
// unit: byte twin of xb 0x002CBA00 (sub_002CBA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
