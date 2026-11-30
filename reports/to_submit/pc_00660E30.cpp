// verify: python portal/verify.py reports/to_submit/pc_00660E30.cpp --va 0x00660E30 --bin pc --match 'sub_00660E30'
// bin: pc
// va: 0x00660E30
// what: Sets the matrix to a reflection in a plane, given as its normal and its distance from the origin.
// how: twin
// unit: byte twin of xb 0x00243310 (sub_00243310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes, with the examiner's description of the text) (the xb match), carried over by port_twins.py

// A four-number vector.
struct Vector4
{
    float x, y, z, w;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void SetReflection(const Vector4& p);
    float m[4][4];
};

void Matrix::SetReflection(const Vector4& p)
{
    float d = 2.0f * p.w;
    m[0][0] = 1.0f - 2.0f * p.x * p.x;
    m[0][1] = -2.0f * (p.y * p.x);
    m[0][2] = -2.0f * (p.z * p.x);
    m[0][3] = 0.0f;
    m[1][0] = -2.0f * (p.x * p.y);
    m[1][1] = 1.0f - 2.0f * p.y * p.y;
    m[1][2] = -2.0f * (p.z * p.y);
    m[1][3] = 0.0f;
    m[2][0] = -2.0f * (p.x * p.z);
    m[2][1] = -2.0f * (p.y * p.z);
    m[2][2] = 1.0f - 2.0f * p.z * p.z;
    m[2][3] = 0.0f;
    m[3][0] = d * p.x;
    m[3][1] = d * p.y;
    m[3][2] = d * p.z;
    m[3][3] = 1.0f;
}
