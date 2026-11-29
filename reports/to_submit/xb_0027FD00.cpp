// verify: python portal/verify.py reports/to_submit/xb_0027FD00.cpp --va 0x0027FD00 --bin xb --match '??_GTexture@pure3d'
// bin: xb
// va: 0x0027FD00
// what: Destroys a shader: drops the renderer's shader it kept, runs the reference-count teardown, and frees the shader's memory when asked (flag bit 0).
// unit: twin of 0x00255F80 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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

class pddiTexture : public core::IRefCount
{
};

class Texture : public core::IRefCount
{
public:
    virtual ~Texture();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x08];
    pddiTexture* m_Texture;        // +0x0C
};

Texture::~Texture()
{
    Release(m_Texture);
}

}
