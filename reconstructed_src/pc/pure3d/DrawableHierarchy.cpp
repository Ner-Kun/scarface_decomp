// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/DrawableHierarchy.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DrawableHierarchy::vfunc_03 (0x0069CF10, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Shader::vfunc_03 (PC 0x0067EB70), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::DrawableHierarchy::vfunc_03 (PC 0x0069CF10, 57 bytes)
// what: Destroys a shader: drops the renderer's shader it kept, runs the reference-count
//       teardown, and frees the shader's memory when asked (flag bit 0).

extern "C" char DAT_0076B434[];                    // pure3d::DrawableHierarchy vtable
extern "C" void __cdecl sub_006E9810(void* p);     // operator delete

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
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

class DrawableHierarchy
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void* vfunc_03(unsigned int flags);
    void sub_0043D6E0();         // base (reference count) teardown
    char m_pad04[0x08];
    pddiShader* m_Shader;        // +0x0C
};

void* DrawableHierarchy::vfunc_03(unsigned int flags)
{
    *(void**)this = DAT_0076B434;
    Release(m_Shader);
    sub_0043D6E0();
    if (flags & 1)
    {
        sub_006E9810(this);
    }
    return this;
}

}

