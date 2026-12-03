// verify: python portal/verify.py reports/to_submit/pc_00703B10.cpp --va 0x00703B10 --bin pc --match '?UnlockIndexBuffer@'
// bin: pc
// va: 0x00703B10
// what: Clears the locked flag (+0x35), calls function 12 of the Direct3D index buffer at +0x2C (its unlock) and keeps the count given at +0x24.
// tool: claude-fable-5-2

// pure3d::d3dPrimBuffer::UnlockIndexBuffer (PC 0x00703B10, 27 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void UnlockIndexBuffer(int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

// The Direct3D object at +0x2C: a COM interface (its functions take the object on the stack).
struct Object
{
    virtual int __stdcall vfunc_00();
    virtual int __stdcall vfunc_01();
    virtual int __stdcall vfunc_02();
    virtual int __stdcall vfunc_03();
    virtual int __stdcall vfunc_04();
    virtual int __stdcall vfunc_05();
    virtual int __stdcall vfunc_06();
    virtual int __stdcall vfunc_07();
    virtual int __stdcall UnlockIndexBuffer();
    virtual int __stdcall vfunc_09();
    virtual int __stdcall vfunc_10();
    virtual int __stdcall vfunc_11();
    virtual int __stdcall vfunc_12();
};

namespace pure3d {

class d3dPrimBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void UnlockIndexBuffer(int a1);
    char m_pad04[0x20];
    int m_Field24; // +0x24
    char m_pad28[0x4];
    int m_Field2C; // +0x2C
    char m_pad30[0x5];
    bool m_Field35; // +0x35
};

void d3dPrimBuffer::UnlockIndexBuffer(int a1)
{
    int t1;

    t1 = m_Field2C;
    m_Field35 = false;
    ((Object*)t1)->vfunc_12();
    m_Field24 = a1;
}

}
