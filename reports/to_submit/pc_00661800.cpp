// verify: python portal/verify.py reports/to_submit/pc_00661800.cpp --va 0x00661800 --bin pc --match 'sub_00661800'
// bin: pc
// va: 0x00661800
// what: Sets the matrix's rotation part to a rotation about the y axis that turns the z axis toward the direction's x and z.
// how: twin
// unit: byte twin of xb 0x00243CA0 (sub_00243CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sin, cos, sqrt)

class Matrix;

// A three-number vector.
class Vector3
{
public:

    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void SetRotationAboutYToward(const Vector3& direction);
    float m[4][4];
};

void Matrix::SetRotationAboutYToward(const Vector3& direction)
{
    float x = direction.x;
    float z = direction.z;
    float scale = 1.0f / (float)sqrt(x * x + z * z);
    float s = scale * direction.x;
    float c = scale * direction.z;
    m[0][0] = c;
    m[0][1] = 0.0f;
    m[0][2] = -s;
    m[1][0] = 0.0f;
    m[1][1] = 1.0f;
    m[1][2] = 0.0f;
    m[2][0] = s;
    m[2][1] = 0.0f;
    m[2][2] = c;
}
