// verify: python portal/verify.py reports/to_submit/pc_006C4390.cpp --va 0x006C4390 --bin pc --match '_png_set_sRGB_gAMA_and_cHRM'
// bin: pc
// va: 0x006C4390
// what: Stores the sRGB intent with the gamma and chromaticities that go with it in the image's info structure (libpng png_set_sRGB_gAMA_and_cHRM).
// how: twin
// unit: byte twin of xb 0x002CDA60 (sub_002CDA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngset.c"
