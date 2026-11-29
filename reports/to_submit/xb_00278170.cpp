// bin: xb
// va: 0x00278170
// what: Destroys a skin loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D771C[];   // pure3d::PolySkinLoader's vtable
extern "C" char DAT_0039E22C[];   // core::IRefCount's vtable
extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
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

class PolySkinLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PolySkinLoader* vfunc_03(int flags);   // its deleting destructor
    char m_pad04[0x18];
    core::IRefCount* m_PrimGroups;   // +0x1C: its pure3d::PrimGroupLoader
};

PolySkinLoader* PolySkinLoader::vfunc_03(int flags)
{
    *(char**)this = DAT_003D771C;
    Release(m_PrimGroups);
    *(char**)this = DAT_0039E22C;
    if (flags & 1)
        OperatorDelete_Lib(this);
    return this;
}

}
