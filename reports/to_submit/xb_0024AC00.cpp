// verify: python portal/verify.py reports/to_submit/xb_0024AC00.cpp --va 0x0024AC00 --bin xb --match 'sub_0024AC00'
// bin: xb
// va: 0x0024AC00
// what: Sets a vector camera's up vector when it changed by more than the threshold, marking its matrices out of date.
// unit: U17 (VectorCamera)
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
    float x, y, z;
};
}

namespace pure3d {

class Camera
{
public:
    Camera();   // 0x28C320
    virtual void vfunc_00();
    char m_pad04[0xC8];
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0F];
};

class VectorCamera : public Camera
{
public:
    void sub_0024AB90(const math::Vector& direction);
    void sub_0024AC00(const math::Vector& up);
    void sub_0024AC70(const math::Vector& position);

    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

void VectorCamera::sub_0024AC00(const math::Vector& value)
{
    float dx = value.x - m_Up.x;
    float dy = value.y - m_Up.y;
    float dz = value.z - m_Up.z;
    if ((float)sqrt(dx * dx + dy * dy + dz * dz) >= 1e-5f)
    {
        m_Up = value;
        m_Valid = false;
    }
}

}
