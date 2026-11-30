// verify: python portal/verify.py reports/to_submit/pc_006C1DD0.cpp --va 0x006C1DD0 --bin pc --match '_png_handle_pHYs'
// bin: pc
// va: 0x006C1DD0
// what: Reads a PNG file's pHYs chunk, the pixel size (resolution), checks it and stores it (libpng png_handle_pHYs).
// how: twin
// unit: byte twin of xb 0x002CAFB0 (sub_002CAFB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
