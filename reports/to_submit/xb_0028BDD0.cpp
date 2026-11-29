// verify: python portal/verify.py reports/to_submit/xb_0028BDD0.cpp --va 0x0028BDD0 --bin xb --match 'vfunc_22@VectorCamera'
// bin: xb
// va: 0x0028BDD0
// what: Takes a world point into the camera's space (bringing its matrices up to date first) and passes it with a second value to slot 19.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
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
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x48];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
};

void VectorCamera::vfunc_22(const math::Vector& v, void* a)
{
    if (!m_Valid)
        vfunc_30();
    math::Vector out;
    m_ToCamera.sub_002435D0(v, &out);
    vfunc_19(&out, a);
}

}
