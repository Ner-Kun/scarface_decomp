// verify: python portal/verify.py reports/to_submit/pc_006BD990.cpp --va 0x006BD990 --bin pc --match '_crc32_little' --flags '/TC /O2 /Ot /Oy /G6 /Gd /Zp4'
// bin: pc
// va: 0x006BD990
// what: Updates a CRC-32 over a block of bytes four at a time, for little-endian machines (zlib 1.2.1's crc32_little).
// how: twin
// unit: byte twin of xb 0x002C6B80 (sub_002C6B80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the public zlib 1.2.1 source, unchanged; SPEC-014 section 5.3) (the xb match), carried over by port_twins.py

// zlib 1.2.1, Copyright (C) 1995-2003 Jean-loup Gailly and Mark Adler. The file is the published one.
#include "zlib-1.2.1/crc32.c"
