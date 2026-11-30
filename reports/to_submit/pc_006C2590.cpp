// verify: python portal/verify.py reports/to_submit/pc_006C2590.cpp --va 0x006C2590 --bin pc --match '_png_handle_tEXt'
// bin: pc
// va: 0x006C2590
// what: Reads a PNG file's tEXt chunk, a text comment, checks it and stores it (libpng png_handle_tEXt).
// how: twin
// unit: byte twin of xb 0x002CB770 (sub_002CB770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
