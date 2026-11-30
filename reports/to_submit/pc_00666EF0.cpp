// verify: python portal/verify.py reports/to_submit/pc_00666EF0.cpp --va 0x00666EF0 --bin pc --match 'sub_00666EF0@Class_00666EF0'
// bin: pc
// va: 0x00666EF0
// what: Rotates a direction by a 3x3 matrix (three 12-byte rows) into another vector.
// how: twin
// unit: byte twin of xb 0x002608A0 (xb_002608A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sin, cos, sqrt)

// A three-number vector.
class Vector3
{
public:

    float x, y, z;
};

// A 3x3 matrix stored by rows.
class Class_00666EF0
{
public:
    void sub_00666EF0(const Vector3& in, Vector3& out) const;
    float m[3][3];
};

void Class_00666EF0::sub_00666EF0(const Vector3& in, Vector3& out) const
{
    float x = in.x * m[0][0] + in.y * m[1][0] + in.z * m[2][0];
    float y = in.x * m[0][1] + in.y * m[1][1] + in.z * m[2][1];
    float z = in.x * m[0][2] + in.y * m[1][2] + in.z * m[2][2];
    out.x = x;
    out.y = y;
    out.z = z;
}
