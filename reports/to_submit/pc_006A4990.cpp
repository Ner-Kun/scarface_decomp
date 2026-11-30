// verify: python portal/verify.py reports/to_submit/pc_006A4990.cpp --va 0x006A4990 --bin pc --match '??0PrimGroupLoader'
// bin: pc
// va: 0x006A4990
// what: Sets up a primitive-group loader: no shader yet, its counts and flags cleared, two of its fields set to all bits.
// how: twin
// unit: byte twin of xb 0x00292C00 (xb_00292C00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

namespace core {
// The base of every reference-counted object: slot 0 keeps a reference, slot 1 drops one.
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~IRefCount();   // 0x2A6940
};
}

namespace pure3d {

class Shader : public core::IRefCount
{
};

class RenderObjectLoader : public core::IRefCount
{
public:
    RenderObjectLoader();   // 0x25A4B0
    int m_Field04;          // +0x04
};

// Reads primitive groups from a file.
class PrimGroupLoader : public RenderObjectLoader
{
public:
    PrimGroupLoader();
    virtual ~PrimGroupLoader()
    {
        if (m_Shader)
        {
            m_Shader->vfunc_01();
            m_Shader = 0;
        }
    }
    Shader* m_Shader;          // +0x08
    unsigned int m_Field0C;    // +0x0C
    bool m_Field10;            // +0x10
    bool m_Field11;            // +0x11
    unsigned short m_Field12;  // +0x12
    unsigned int m_Field14;    // +0x14
    unsigned int m_Field18;    // +0x18
    unsigned int m_Field1C;    // +0x1C
    unsigned int m_Field20;    // +0x20
    unsigned int m_Field24;    // +0x24
    unsigned int m_Field28;    // +0x28
};

PrimGroupLoader::PrimGroupLoader()
    : m_Shader(0), m_Field0C(0), m_Field10(false), m_Field11(true), m_Field12(0), m_Field14(0),
      m_Field18(0xFFFFFFFF), m_Field1C(0xFFFFFFFF), m_Field20(0), m_Field24(0), m_Field28(0)
{
}

}
