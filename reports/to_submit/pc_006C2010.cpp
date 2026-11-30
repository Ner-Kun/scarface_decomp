// verify: python portal/verify.py reports/to_submit/pc_006C2010.cpp --va 0x006C2010 --bin pc --match '_png_handle_pCAL'
// bin: pc
// va: 0x006C2010
// what: Reads a PNG file's pCAL chunk, the pixel calibration, checks it and stores it (libpng png_handle_pCAL).
// how: twin
// unit: byte twin of xb 0x002CB1F0 (sub_002CB1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
