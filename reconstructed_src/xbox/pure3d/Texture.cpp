// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/Texture.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Texture::vfunc_03 (0x0027FD00, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a texture: drops the renderer's texture it kept, runs the reference-count teardown, and frees the memory when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0027FD00.cpp --va 0x0027FD00 --bin xb --match '??_GTexture@pure3d'
// bin: xb
// va: 0x0027FD00
// what: Destroys a texture: drops the renderer's texture it kept, runs the reference-count teardown, and frees the memory when asked (flag bit 0).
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

