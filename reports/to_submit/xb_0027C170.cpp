// bin: xb
// va: 0x0027C170
// what: Destroys a billboard-object loader: drops the object it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D792C[];   // pure3d::BillboardObjectLoader's vtable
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

class BillboardObjectLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BillboardObjectLoader* vfunc_03(int flags);   // its deleting destructor
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

BillboardObjectLoader* BillboardObjectLoader::vfunc_03(int flags)
{
    *(char**)this = DAT_003D792C;
    Release(m_Field14);
    *(char**)this = DAT_0039E22C;
    if (flags & 1)
        OperatorDelete_Lib(this);
    return this;
}

}
