// verify: python portal/verify.py reports/to_submit/pc_0068D600.cpp --va 0x0068D600 --bin pc --match 'vfunc_11@Sprite'
// bin: pc
// va: 0x0068D600
// what: Says whether the sprite's shader is lit (false with no shader).
// how: twin
// unit: byte twin of xb 0x0026CF90 (xb_0026CF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class DrawablePrimitive : public Entity
{
public:
    virtual ~DrawablePrimitive();   // 0x25D0C0
};

class Shader : public Entity
{
public:
    char m_pad0C[0x0A];
    unsigned char m_Flag0 : 1;   // +0x16
    unsigned char m_Lit : 1;
};

class Image;

}

extern "C" void __cdecl sub_0026D2D0(pure3d::Shader* shader);   // lets go of a sprite's shader

namespace pure3d {

class Sprite : public DrawablePrimitive
{
public:
    virtual ~Sprite();
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual bool vfunc_11();
    char m_pad0C[0x2C];
    int m_ImageCount;          // +0x38
    void* m_Field3C;           // +0x3C
    Image** m_Images;          // +0x40
    Shader* m_Shader;          // +0x44
};

bool Sprite::vfunc_11()
{
    if (m_Shader)
        return m_Shader->m_Lit;
    return false;
}

}
