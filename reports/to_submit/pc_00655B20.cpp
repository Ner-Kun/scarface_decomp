// verify: python portal/verify.py reports/to_submit/pc_00655B20.cpp --va 0x00655B20 --bin pc
// bin: pc
// va: 0x00655B20
// what: Replaces the Direct3D texture held at +0x10: takes a reference on the new one (COM slot 1), releases the old one (slot 2), keeps the new one.
// unit: the 2003 unit pure3d/pddi/dx8/texture.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __thiscall d3dTexture::ChangeForgedTexture(IDirect3DTexture8 *)`.

namespace pure3d {
struct Class_00655B20_Texture
{
    virtual long __stdcall vfunc_00() = 0;
    virtual unsigned long __stdcall vfunc_01() = 0;
    virtual unsigned long __stdcall vfunc_02() = 0;
};

class d3dTexture
{
public:
    void ChangeForgedTexture(Class_00655B20_Texture* texture);
    char m_pad00[0x10];
    Class_00655B20_Texture* m_Field10; // +0x10
};

void d3dTexture::ChangeForgedTexture(Class_00655B20_Texture* texture)
{
    if (texture != 0)
    {
        texture->vfunc_01();
    }
    if (m_Field10 != 0)
    {
        m_Field10->vfunc_02();
    }
    m_Field10 = texture;
}
}
