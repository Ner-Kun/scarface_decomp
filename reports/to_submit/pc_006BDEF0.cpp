// verify: python portal/verify.py reports/to_submit/pc_006BDEF0.cpp --va 0x006BDEF0 --bin pc --match '_inflate' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006BDEF0
// what: Decompresses as much of a deflate, zlib or gzip stream as the buffers allow: the state machine at the heart of zlib 1.2.1 (inflate).
// how: twin
// unit: byte twin of xb 0x002C70E0 (sub_002C70E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public zlib 1.2.1 source, unchanged; SPEC-014 section 5.3) (the xb match), carried over by port_twins.py

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#include "zlib-1.2.1/inflate.c"
