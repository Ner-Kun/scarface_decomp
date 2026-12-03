// verify: python portal/verify.py reports/to_submit/pc_0040A680.cpp --va 0x0040A680 --bin pc --match 'sub_0040A680'
// bin: pc
// va: 0x0040A680
// what: Rounds a float down to the nearest whole number (the C++ floorf overload from <math.h>).
// unit: same class as its Xbox twin xb 0x00026740; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

#define _DLL

// The original is the Toolkit's own header inline, <math.h>'s floorf(float), emitted out of line
// because something takes or keeps a call to it that the compiler did not inline.
#include <math.h>

// Taking floorf's address makes the compiler emit the header's copy of it.
float (*g_FloorF)(float) = floorf;
