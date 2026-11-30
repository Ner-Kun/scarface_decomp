// verify: python portal/verify.py reports/to_submit/pc_006C3120.cpp --va 0x006C3120 --bin pc --match '_inflate_table' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006C3120
// what: Builds a Huffman decoding table from a list of code lengths (zlib 1.2.1's inflate_table).
// how: twin
// unit: byte twin of xb 0x002CC7F0 (sub_002CC7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public zlib 1.2.1 source, unchanged; SPEC-014 section 5.3) (the xb match), carried over by port_twins.py

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#include "zlib-1.2.1/inftrees.c"
