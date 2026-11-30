// verify: python portal/verify.py reports/to_submit/pc_006C2CB0.cpp --va 0x006C2CB0 --bin pc --match '_inflate_fast' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006C2CB0
// what: Decodes literals and matches quickly while there is plenty of input and output room (zlib 1.2.1's inflate_fast).
// how: twin
// unit: byte twin of xb 0x002CC380 (sub_002CC380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public zlib 1.2.1 source, unchanged; SPEC-014 section 5.3) (the xb match), carried over by port_twins.py

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#include "zlib-1.2.1/inffast.c"
