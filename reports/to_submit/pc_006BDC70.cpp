// verify: python portal/verify.py reports/to_submit/pc_006BDC70.cpp --va 0x006BDC70 --bin pc --match '_crc32' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006BDC70
// what: Updates a running CRC-32 checksum with a block of bytes (zlib 1.2.1's crc32); it hands the work to the little-endian routine.
// how: twin
// unit: byte twin of xb 0x002C6E60 (sub_002C6E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public zlib 1.2.1 source, unchanged; SPEC-014 section 5.3) (the xb match), carried over by port_twins.py

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#include "zlib-1.2.1/crc32.c"
