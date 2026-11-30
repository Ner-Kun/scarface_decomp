// verify: python portal/verify.py reports/to_submit/pc_006754C0.cpp --va 0x006754C0 --bin pc --match '??0VectorCamera'
// bin: pc
// va: 0x006754C0
// what: Sets up a vector camera at the origin, looking along z with y up.
// how: twin
// unit: byte twin of xb 0x0024AA80 (xb_0024AA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

namespace math {
struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    float m[4][4];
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
    char m_pad04[0xD8];
};

class VectorCamera : public Camera
{
public:
    VectorCamera();
    virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

VectorCamera::VectorCamera()
    : m_Position(0, 0, 0), m_Direction(0, 0, 1.0f), m_Up(0, 1.0f, 0)
{
}

}
