// verify: python portal/verify.py reports/to_submit/xb_00255B30.cpp --va 0x00255B30 --bin xb --match 'sub_00255B30@Class_00255B30'
// bin: xb
// va: 0x00255B30
// what: Keeps two matrices, hands the first to the object's target (slot 16) and both to the render context (slot 21).
// unit: pure3d platform span (0x2557F0-0x255D00; no type information)
// tool: Claude Fable 5.2 (from the bytes)

struct Matrix
{
    void sub_002439B0(const Matrix* other);   // 0x2439B0
    float m[16];
};

// What the object's handle points to: slot 16 takes a matrix, slot 20 gives one back.
class Class_00255B30_Target
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(int a1, const Matrix* matrix);          // +0x40
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual const Matrix* vfunc_20(int a1, const Matrix* matrix); // +0x50
};

// The render context the global 0x492F00 points to.
class pddiRenderContext
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21(const Matrix* a, const Matrix* b);      // +0x54
};

extern "C" pddiRenderContext* DAT_00492F00;

namespace pure3d {

// An object with two matrices it is given and one it works out (no type information; named by its first function here).
class Class_00255B30
{
public:
    void sub_00255B30(const Matrix* a, const Matrix* b);
    Matrix* sub_00255B80();
    int m_Field00;                   // +0x00
    Class_00255B30_Target** m_Target;   // +0x04
    int m_Field08;                   // +0x08
    Matrix m_Matrix0C;               // +0x0C
    Matrix m_Matrix4C;               // +0x4C
    Matrix m_Matrix8C;               // +0x8C
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void Class_00255B30::sub_00255B30(const Matrix* a, const Matrix* b)
{
    m_Matrix0C = *a;
    m_Matrix4C = *b;
    (*m_Target)->vfunc_16(0, &m_Matrix0C);
    DAT_00492F00->vfunc_21(a, b);
}

}
