// bin: xb
// va: 0x00255F80
// what: Destroys a shader: drops the renderer's shader it kept, runs the reference-count teardown, and frees the shader's memory when asked (flag bit 0).
// unit: U20 (Shader + ShaderLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D5808[];   // pure3d::Shader's vtable
extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class pddiShader : public core::IRefCount
{
};

// Shader's slot 3, its deleting destructor (the destructor body inline).
class Shader
{
public:
    Shader* vfunc_03(int flags);
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    void* m_vtable;              // +0x00
    char m_pad04[0x08];
    pddiShader* m_Shader;        // +0x0C
};

Shader* Shader::vfunc_03(int flags)
{
    m_vtable = DAT_003D5808;
    Release(m_Shader);
    Base()->core::IRefCount::~IRefCount();
    if (flags & 1)
        OperatorDelete_Lib(this);
    return this;
}

}
