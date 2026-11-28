// PARKED 18/123 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: Matrix: orthonormal inverse in place.
// Tried: Negated translation first, then three swaps each with its own float temp taken from the upper element: 18. Upper triangle in locals with row-order writes (7-9), six locals at the top (7), a transpose member (inline, below, in the class, __forceinline: 7-11), the generic Swap template in every argument order (5-9), a Vector temp from a unary minus (14).
// Facts: The examiner: no 2003 text exists for Scarface's version (2003 transposes the full 4x4 and resets the projection column; Scarface swaps only the 3x3 and has no reset). The game reads m01, m02 (x87) and m12 (into a 4-byte frame) before any store, then copies the lower elements with integer moves.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -1,30 +1,28 @@
//    push ecx
//   -fld[ecx+4]
//   -mov eax,[ecx+24]
//   -fld[ecx+8]
//   -mov edx,[ecx+16]
//   -fxch st(1)
//   -mov[esp],eax
//   -fstp[ecx+16]
//   -mov eax,[ecx+32]
//   -mov[ecx+8],eax
//   -fstp[ecx+32]
//   -mov eax,[esp]
//    fld[ecx+48]
//   -mov[ecx+4],edx
//   +mov eax,[ecx+16]
//    fchs
//   -mov edx,[ecx+36]
//   +mov edx,[ecx+32]
//    fld[ecx+52]
//   -mov[ecx+36],eax
//    fchs
//   -mov[ecx+24],edx
//    fld[ecx+56]
//    fchs
//   -fld st(1)
//   -fmul[ecx+16]
//   -fld st(3)
//   +fld[ecx+4]
//   +mov[ecx+4],eax
//   +fst[ecx+16]
//   +mov eax,[ecx+36]
//   +fld[ecx+8]
//   +mov[ecx+8],edx
//   +fst[ecx+32]
//   +fld[ecx+24]
//   +mov[ecx+24],eax
//   +fst[esp]
//   +fstp[ecx+36]
//   +fld st(4)
//    fmul[ecx]
//   +fxch st(1)
//   +fmul st(3)
//    faddp st(1)
//   -fld st(1)
//   -fmul[ecx+32]
//   +fxch st(1)
//   +fmul st(3)
//    faddp st(1)
//   @@ -33,4 +31,4 @@
//    fmul[ecx+20]
//   -fld st(1)
//   -fmul[ecx+36]
//   +fld[esp]
//   +fmul st(2)
//    faddp st(1)
//
// bin: xb
// va: 0x00243450
// what: Inverts the matrix in place, for one that only rotates and moves: turns the rotation part over its diagonal and works out the new translation.
// tool: Claude Opus 5.5 (from the bytes)

// A four-number vector.
struct Vector4
{
    float x, y, z, w;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_00243450();
    float m[4][4];
};

void Matrix::sub_00243450()
{
    float x = -m[3][0];
    float y = -m[3][1];
    float z = -m[3][2];
    float t = m[0][1]; m[0][1] = m[1][0]; m[1][0] = t;
    float u = m[0][2]; m[0][2] = m[2][0]; m[2][0] = u;
    float v = m[1][2]; m[1][2] = m[2][1]; m[2][1] = v;
    m[3][0] = x * m[0][0] + y * m[1][0] + z * m[2][0];
    m[3][1] = x * m[0][1] + y * m[1][1] + z * m[2][1];
    m[3][2] = x * m[0][2] + y * m[1][2] + z * m[2][2];
}
