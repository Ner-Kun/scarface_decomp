// verify: python portal/verify.py reports/to_submit/pc_0068B850.cpp --va 0x0068B850 --bin pc --match '??0PointCamera@pure3d@@QAE@XZ'
// bin: pc
// va: 0x0068B850
// what: Makes a point camera: a camera at the origin looking at the origin, with up along y.
// how: twin
// unit: byte twin of xb 0x00262BC0 (xb_00262BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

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

PointCamera::PointCamera()
    : m_Position(0, 0, 0), m_Target(0, 0, 0), m_Up(0, 1.0f, 0), m_Roll(0)
{
}

}
