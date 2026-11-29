// PARKED 440/473 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: Matrix: general inverse.
// Tried: From 2003's text in words (determinant with the minus on the first factor, cofactors in column order with dead stores t[3][j] = m[3][j], translation with this element first, chained projection reset): 422; plus an explicit left grouping of each translation sum: 440. if/else vs early return, declaration order, the reset as a member, t[3][3] at 16 places: no gain.
// Facts: The examiner: "2003 text exact except the explicit left grouping of the translation sum (game needs it); residue = scheduling of rep movsd set-up" (the game interleaves the m[3][3] copy and the copy's register set-up into the last cofactor).
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -109,13 +109,13 @@
//    fmul[edx]
//   +fld[edx+4]
//   +fmul[edx+16]
//   +fsubp st(1)
//    mov eax,[edx+60]
//   -fld[edx+4]
//    mov[esp+92],eax
//   -fmul[edx+16]
//   +fmul st(1)
//    mov ecx,0x10
//    lea esi,[esp+32]
//   -fsubp st(1)
//   +fstp[esp+72]
//    mov edi,edx
//    xor eax,eax
//   -fmul st(1)
//   -fstp[esp+72]
//    fstp st(0)
//
// bin: xb
// va: 0x00243D60
// what: Inverts the matrix (the quick way when it only rotates and moves).
// tool: Claude Opus 5.5 (from the bytes, with the examiner's roles)

// Bits of a float with its sign cleared.
inline float Abs(float f)
{
    int i = *(int*)&f;
    i &= 0x7FFFFFFF;
    return *(float*)&i;
}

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
    void sub_00243D60();
    float m[4][4];
};

void Matrix::sub_00243D60()
{
    float det = (m[0][0] * m[1][1] * m[2][2]);
    det += (m[0][1] * m[1][2] * m[2][0]);
    det += (m[0][2] * m[1][0] * m[2][1]);
    det += (-m[0][2] * m[1][1] * m[2][0]);
    det += (-m[0][1] * m[1][0] * m[2][2]);
    det += (-m[0][0] * m[1][2] * m[2][1]);
    if (Abs(det - 1.0f) <= 1e-5f)
    {
        sub_00243450();
        return;
    }
    Matrix t;
    float inv = 1.0f / det;
    t.m[0][0] = ((m[1][1] * m[2][2]) - (m[1][2] * m[2][1])) * inv;
    t.m[1][0] = -(((m[1][0] * m[2][2]) - (m[1][2] * m[2][0])) * inv);
    t.m[2][0] = ((m[1][0] * m[2][1]) - (m[1][1] * m[2][0])) * inv;
    t.m[3][0] = m[3][0];
    t.m[0][1] = -(((m[0][1] * m[2][2]) - (m[0][2] * m[2][1])) * inv);
    t.m[1][1] = ((m[0][0] * m[2][2]) - (m[0][2] * m[2][0])) * inv;
    t.m[2][1] = -(((m[0][0] * m[2][1]) - (m[0][1] * m[2][0])) * inv);
    t.m[3][1] = m[3][1];
    t.m[0][2] = ((m[0][1] * m[1][2]) - (m[0][2] * m[1][1])) * inv;
    t.m[1][2] = -(((m[0][0] * m[1][2]) - (m[0][2] * m[1][0])) * inv);
    t.m[2][2] = ((m[0][0] * m[1][1]) - (m[0][1] * m[1][0])) * inv;
    t.m[3][2] = m[3][2];
    t.m[3][0] = -(((m[3][0] * t.m[0][0]) + (m[3][1] * t.m[1][0])) + (m[3][2] * t.m[2][0]));
    t.m[3][1] = -(((m[3][0] * t.m[0][1]) + (m[3][1] * t.m[1][1])) + (m[3][2] * t.m[2][1]));
    t.m[3][2] = -(((m[3][0] * t.m[0][2]) + (m[3][1] * t.m[1][2])) + (m[3][2] * t.m[2][2]));
    t.m[3][3] = m[3][3];
    *this = t;
    m[0][3] = m[1][3] = m[2][3] = 0.0f;
    m[3][3] = 1.0f;
}
