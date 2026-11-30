// verify: python portal/verify.py reports/to_submit/pc_006C2980.cpp --va 0x006C2980 --bin pc --match '_png_read_finish_row'
// bin: pc
// va: 0x006C2980
// what: Moves to the next row or interlace pass; after the last row it reads to the end of the image data (libpng png_read_finish_row).
// how: twin
// unit: byte twin of xb 0x002CBB60 (sub_002CBB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrutil.c"
