// verify: python portal/verify.py reports/to_submit/xb_00262C50.cpp --va 0x00262C50 --bin xb --match 'sub_00262C50'
// bin: xb
// va: 0x00262C50
// what: Moves a point camera's target when it moved by more than 1e-5, marking the camera's matrices out of date.
// unit: U17 (PointCamera, beside VectorCamera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
    float Magnitude() const { return (float)sqrt(x * x + y * y + z * z); }
    float x, y, z;
};
}

namespace pure3d {

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

class Camera
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    Camera();   // 0x28C320
    virtual void vfunc_00();
    char m_pad04[0xC8];
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0F];
};

class PointCamera : public Camera
{
public:
    PointCamera();
    void sub_00262C50(const math::Vector& target);
    void sub_00262CC0(const math::Vector& position);
    void sub_00262D30(const math::Vector& up);

    math::Vector m_Position;     // +0xDC
    math::Vector m_Target;       // +0xE8
    math::Vector m_Up;           // +0xF4
    float m_Roll;                // +0x100
};

void PointCamera::sub_00262C50(const math::Vector& value)
{
    float dx = m_Target.x - value.x;
    float dy = m_Target.y - value.y;
    float dz = m_Target.z - value.z;
    if ((float)sqrt(dx * dx + dy * dy + dz * dz) >= 1e-5f)
    {
        m_Target = value;
        m_Valid = false;
    }
}

}
