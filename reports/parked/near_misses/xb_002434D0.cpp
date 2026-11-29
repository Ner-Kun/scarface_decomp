// PARKED 171/250 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: Matrix: orthonormalise.
// Tried: Rows copied into Vector locals, normalise row 0, c = a x b, normalise, b = c x a, rows written back: 171. 64 operand orders of the cross products (no change); inline two-argument Cross member (169-170); the examiner's four locals in 2003 order (170); a returning Cross (91); one-argument Cross with temps (68); whole-row copies through the cast accessor (13).
// Facts: The examiner: 2003's Cross is out of line; Scarface must have it inline. Faults left: in c.y and c.z the game's first product loads a first (mine b first), and the store tail from +0xA4 is scheduled differently.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -24,4 +24,4 @@
//    fstp[esp+16]
//   -fld[esp+12]
//   -fmul[esp+28]
//   +fld[esp+28]
//   +fmul[esp+12]
//    fld[esp+36]
//   @@ -32,4 +32,4 @@
//    fmul[esp+4]
//   -fld[esp+8]
//   -fmul[esp+28]
//   +fld[esp+28]
//   +fmul[esp+8]
//    fsubp st(1)
//   @@ -46,13 +46,15 @@
//    mov[esi+4],ecx
//   +mov ecx,[esp+16]
//    fsubp st(1)
//   +mov[esi+8],edx
//    fld[esp+24]
//   -mov ecx,[esp+16]
//   +mov edx,[esp+20]
//    fmul[esp+4]
//   -mov[esi+8],edx
//   -fld[esp+12]
//   -mov edx,[esp+20]
//   -fmul[esp+16]
//   +mov[esi+32],ecx
//   +fld[esp+16]
//   +mov[esi+36],edx
//   +fmul[esp+12]
//    fsubp st(1)
//   -fld[esp+8]
//   -fmul[esp+16]
//   +fld[esp+16]
//   +fmul[esp+8]
//    fld[esp+20]
//   @@ -63,8 +65,6 @@
//    fxch st(1)
//   +fstp[esi+16]
//    mov[esi+24],eax
//    mov eax,[esp+24]
//   -fstp[esi+16]
//    fstp[esi+20]
//   -mov[esi+32],ecx
//   -mov[esi+36],edx
//    mov[esi+40],eax
//
// bin: xb
// va: 0x002434D0
// what: Straightens the matrix's rotation part: makes its first two rows unit length and at right angles to each other and to the third.
// tool: Claude Opus 5.5 (from the bytes, with the examiner's roles)

namespace math
{
    // A three-number vector.
    class Vector
    {
    public:
        void Normalize();
        float x, y, z;
    };
}

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_002434D0();
    float m[4][4];
};

void Matrix::sub_002434D0()
{
    math::Vector a;
    a.x = m[0][0];
    a.y = m[0][1];
    a.z = m[0][2];
    math::Vector b;
    b.x = m[1][0];
    b.y = m[1][1];
    b.z = m[1][2];
    a.Normalize();
    math::Vector c;
    c.x = a.y * b.z - a.z * b.y;
    c.y = a.z * b.x - a.x * b.z;
    c.z = a.x * b.y - a.y * b.x;
    c.Normalize();
    b.x = c.y * a.z - c.z * a.y;
    b.y = c.z * a.x - c.x * a.z;
    b.z = c.x * a.y - c.y * a.x;
    m[0][0] = a.x;
    m[0][1] = a.y;
    m[0][2] = a.z;
    m[1][0] = b.x;
    m[1][1] = b.y;
    m[1][2] = b.z;
    m[2][0] = c.x;
    m[2][1] = c.y;
    m[2][2] = c.z;
}
