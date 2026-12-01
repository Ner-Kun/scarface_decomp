// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/PrimGroupLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupLoader::vfunc_03 (0x00294290, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a primitive-group loader: drops its shader, runs the base part, frees its memory when asked (flag bit 0) and returns it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00294290.cpp --va 0x00294290 --bin xb --match '??_GPrimGroupLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00294290
// what: Destroys a primitive-group loader: drops its shader, runs the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace pure3d {

class Shader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
};

// Drops the reference p holds and clears it (0x50DB0 is an out-of-line copy).
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

class NonCopyable : public core::IRefCount
{
};

class RenderObjectLoader : public NonCopyable
{
};

class PrimGroupLoader : public RenderObjectLoader
{
public:
    virtual ~PrimGroupLoader();
    static void operator delete(void* p) { OperatorDelete(p); }
    int m_Field04;             // +0x04
    Shader* m_Shader;          // +0x08
};

PrimGroupLoader::~PrimGroupLoader()
{
    Release(m_Shader);
}

}

