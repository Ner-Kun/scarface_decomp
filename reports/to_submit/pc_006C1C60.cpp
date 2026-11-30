// verify: python portal/verify.py reports/to_submit/pc_006C1C60.cpp --va 0x006C1C60 --bin pc --match '_png_handle_hIST'
// bin: pc
// va: 0x006C1C60
// what: Reads a PNG file's hIST chunk, the palette histogram, checks it and stores it (libpng png_handle_hIST).
// how: twin
// unit: byte twin of xb 0x002CAE40 (sub_002CAE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
