// verify: python portal/verify.py reports/to_submit/pc_004BEE00.cpp --va 0x004BEE00 --bin pc
// bin: pc
// va: 0x004BEE00
// what: Returns the angle from the first to the second, brought into the range -pi..pi by the wrap helper at 0x0040B330.
// unit: the 2003 unit choreo/src/utility.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `float __cdecl choreo::GetSmallestArc(float, float)`.

float __cdecl sub_0040B330(float low, float high, float value);

namespace choreo {
float GetSmallestArc(float from, float to)
{
    return sub_0040B330(-3.14159265f, 3.14159265f, to - from);
}
}
