// PARKED 273/277 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: Matrix: face a direction with an up vector.
// Tried: Row(i) accessor each time (a held reference: 79); fallback axes through an inline Set (193 before it); row 2 by element copies (273), through m[2][j] (273), a held reference / pointer (264), operator= / Set(const Vector&) (264), the implicit copy `Row(2) = direction` (193), Set(x, y, z) (262), the three-float constructor (43), the copy as the first statement (27).
// Facts: The examiner: 2003 assigns rows with the implicit Vector copy and has no Set(const Vector&); "element copies 273; implicit copy 193; residue = y/z stores through ECX vs EDI".
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -95,5 +95,5 @@
//    mov eax,[edx+4]
//   -mov[edi+4],eax
//   +mov[ecx+36],eax
//    mov edx,[edx+8]
//   -mov[edi+8],edx
//   +mov[ecx+40],edx
//    call X
//
// bin: xb
// va: 0x002431F0
// what: Turns the matrix's rotation part to face a direction, with its side axis at right angles to the direction and an up vector (another axis if they line up).
// tool: Claude Opus 5.5 (from the bytes, with the examiner's roles)

namespace math
{
    // A three-number vector.
    class Vector
    {
    public:
        void Normalize();
        void Cross(const Vector& a, const Vector& b)
        {
            float tx = a.y * b.z - a.z * b.y;
            float ty = a.z * b.x - a.x * b.z;
            float tz = a.x * b.y - a.y * b.x;
            x = tx;
            y = ty;
            z = tz;
        }
        void Set(float nx, float ny, float nz) { x = nx; y = ny; z = nz; }
        float LengthSquared() const { return x * x + y * y + z * z; }
        float x, y, z;
    };
}

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_002431F0(const math::Vector& direction, const math::Vector& up);
    math::Vector& Row(int i) { return *(math::Vector*)m[i]; }
    float m[4][4];
};

void Matrix::sub_002431F0(const math::Vector& direction, const math::Vector& up)
{
    Row(0).Cross(up, direction);
    if (Row(0).LengthSquared() < 1e-5f)
    {
        Row(0).Set(0.0f, -direction.z, direction.y);
        if (Row(0).LengthSquared() < 1e-5f)
        {
            Row(0).Set(direction.z, 0.0f, -direction.x);
        }
    }
    Row(1).Cross(direction, Row(0));
    Row(2).x = direction.x;
    Row(2).y = direction.y;
    Row(2).z = direction.z;
    Row(0).Normalize();
    Row(1).Normalize();
    Row(2).Normalize();
}
