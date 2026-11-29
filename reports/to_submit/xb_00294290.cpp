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
