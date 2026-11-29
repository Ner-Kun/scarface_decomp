// verify: python portal/verify.py reports/to_submit/xb_0028C1D0.cpp --va 0x0028C1D0 --bin xb --match 'vfunc_07@VectorCamera'
// bin: xb
// va: 0x0028C1D0
// what: Sets the field of view and aspect: fitted to the display if asked, then the projection scales and the four side planes.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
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
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

extern "C" double tan(double);
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
extern "C" double atan(double);
#pragma intrinsic(tan, sin, cos, sqrt, atan)

struct DisplayInfo
{
    short m_Id;
    char m_pad02[0x06];
    float m_Field08;
    float m_Field0C;
    float m_Width;
    float m_Height;
};
struct Display
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual const DisplayInfo* vfunc_18();
};
extern "C" Display* DAT_00492EFC;

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07(float fieldOfView, float aspect);
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x08];
    float m_FieldOfView;         // +0x0C (the one in use)
    float m_AskedFieldOfView;    // +0x10
    float m_AskedAspect;         // +0x14
    float m_Aspect;              // +0x18
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    float m_Left[2];             // +0x2C
    float m_Right[2];            // +0x34
    float m_Top[2];              // +0x3C
    float m_Bottom[2];           // +0x44
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    bool m_FitToDisplay;         // +0xCD
    char m_pad0CE[0x02];
    float m_PixelAspect;         // +0xD0
    short m_DisplayId;           // +0xD4
    char m_pad0D6[0x02];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

void VectorCamera::vfunc_07(float fieldOfView, float aspect)
{
    const DisplayInfo* info = DAT_00492EFC->vfunc_18();
    m_DisplayId = info->m_Id;
    if (m_FitToDisplay)
    {
        float w = (float)tan(fieldOfView * 0.5f) * 0.75f;
        w = w * (info->m_Field08 / info->m_Field0C);
        m_FieldOfView = 2.0f * (float)atan(w / info->m_Field08 * info->m_Width);
    }
    else
        m_FieldOfView = fieldOfView;
    m_AskedFieldOfView = fieldOfView;
    m_AskedAspect = aspect;
    float r = info->m_Width / info->m_Height;
    m_Aspect = r * m_PixelAspect * aspect;
    float half = m_FieldOfView * 0.5f;
    float t = (float)tan(half);
    m_Field24 = 1.0f / t;
    m_Field28 = m_Field24 * m_Aspect;
    float s = (float)sin(half);
    float c = (float)cos(half);
    float u = t / m_Aspect;
    float k = 1.0f / (float)sqrt(u * u + 1.0f);
    float ku = k * u;
    m_Top[0] = k;
    m_Left[0] = -c;
    m_Left[1] = -s;
    m_Right[0] = c;
    m_Right[1] = -s;
    m_Top[1] = -ku;
    m_Bottom[0] = -k;
    m_Bottom[1] = -ku;
}

}
