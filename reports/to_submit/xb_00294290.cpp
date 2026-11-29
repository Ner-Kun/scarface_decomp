// bin: xb
// va: 0x00294290
// what: Destroys a primitive-group loader: drops its shader, runs the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8D9C[];   // pure3d::PrimGroupLoader's vtable
extern "C" void __cdecl OperatorDelete(void* p);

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

class PrimGroupLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupLoader* vfunc_03(int flags);   // its deleting destructor
    void sub_002A6940();   // core::IRefCount's part of the destructor
    int m_Field04;             // +0x04
    Shader* m_Shader;          // +0x08
};

PrimGroupLoader* PrimGroupLoader::vfunc_03(int flags)
{
    *(char**)this = DAT_003D8D9C;
    Release(m_Shader);
    sub_002A6940();
    if (flags & 1)
        OperatorDelete(this);
    return this;
}

}
