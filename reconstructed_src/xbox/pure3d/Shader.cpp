// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/Shader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Shader::vfunc_03 (0x00255F80, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a shader: drops the renderer's shader it kept, runs the reference-count teardown, and frees the shader's memory when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00255F80.cpp --va 0x00255F80 --bin xb --match '??_GShader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00255F80
// what: Destroys a shader: drops the renderer's shader it kept, runs the reference-count teardown, and frees the shader's memory when asked (flag bit 0).
// unit: U20 (Shader + ShaderLoader)
// tool: Claude Opus 5.5 (from the bytes)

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

class pddiShader : public core::IRefCount
{
};

class Shader : public core::IRefCount
{
public:
    virtual ~Shader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x08];
    pddiShader* m_Shader;        // +0x0C
};

Shader::~Shader()
{
    Release(m_Shader);
}

}

