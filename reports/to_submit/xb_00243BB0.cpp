// bin: xb
// va: 0x00243BB0
// what: Sets the matrix's rotation part to a turn by an angle about an axis (no turn when the angle is nearly zero).
// tool: Claude Opus 5.5 (from the bytes)

extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
#pragma intrinsic(sin, cos)

namespace math
{
    // A three-number vector.
    class Vector
    {
    public:
        float x, y, z;
    };
}

// The size of a number, by clearing its sign bit.
inline float Abs(float f)
{
    int i = *(int*)&f;
    i &= 0x7FFFFFFF;
    return *(float*)&i;
}

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_00243BB0(const math::Vector& axis, float angle);
    float m[4][4];
};

void Matrix::sub_00243BB0(const math::Vector& axis, float angle)
{
    if (Abs(angle) <= 1e-5f)
    {
        m[0][0] = 1.0f;
        m[0][1] = 0.0f;
        m[0][2] = 0.0f;
        m[1][0] = 0.0f;
        m[1][1] = 1.0f;
        m[1][2] = 0.0f;
        m[2][0] = 0.0f;
        m[2][1] = 0.0f;
        m[2][2] = 1.0f;
        return;
    }
    float x = axis.x;
    float y = axis.y;
    float z = axis.z;
    float s = (float)sin(-angle);
    float c = (float)cos(-angle);
    float t = 1.0f - c;
    m[0][0] = t * x * x + c;
    m[1][1] = t * y * y + c;
    m[2][2] = t * z * z + c;
    m[0][1] = t * x * y + s * z;
    m[1][0] = t * x * y - s * z;
    m[0][2] = t * x * z - s * y;
    m[2][0] = t * x * z + s * y;
    m[1][2] = t * y * z + s * x;
    m[2][1] = t * y * z - s * x;
}
