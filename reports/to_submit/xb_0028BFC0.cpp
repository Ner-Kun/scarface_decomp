// verify: python portal/verify.py reports/to_submit/xb_0028BFC0.cpp --va 0x0028BFC0 --bin xb --match 'vfunc_29@VectorCamera'
// bin: xb
// va: 0x0028BFC0
// what: Gives the near and far points of the view for a point on the screen (its x and y scaled by the field of view at each distance).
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

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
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
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x18];
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    char m_pad2C[0x20];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

void VectorCamera::vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q)
{
    float n = 1.0f / m_Near;
    float f = 1.0f / m_Far;
    p->x = a->x / (n * m_Field24 * 0.5f);
    p->y = a->y / (n * m_Field28 * 0.5f);
    p->z = m_Near;
    q->x = a->x / (f * m_Field24 * 0.5f);
    q->y = a->y / (f * m_Field28 * 0.5f);
    q->z = m_Far;
}

}
