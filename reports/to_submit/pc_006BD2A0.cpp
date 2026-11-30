// verify: python portal/verify.py reports/to_submit/pc_006BD2A0.cpp --va 0x006BD2A0 --bin pc --match '_png_set_read_fn'
// bin: pc
// va: 0x006BD2A0
// what: Sets the function and the pointer libpng reads the file with (libpng png_set_read_fn).
// how: twin
// unit: byte twin of xb 0x002BE1E0 (sub_002BE1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public libpng 1.2.8 source, unchanged; SPEC-014 section 5) (the xb match), carried over by port_twins.py

// libpng 1.2.8, Copyright (c) 1998-2004 Glenn Randers-Pehrson and others. The file is the published one.
#include "libpng-1.2.8/pngrio.c"
