// verify: python portal/verify.py reports/to_submit/xb_00276250.cpp --va 0x00276250 --bin xb --match '??_GAnimationLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00276250
// what: Destroys a animation loader: drops the object it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
    virtual void vfunc_02();
    virtual ~IRefCount() {}    // inline here: its table store is all that is left of it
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

namespace content {
class LoadObject : public core::IRefCount
{
};
class ObjectLoader : public LoadObject
{
};
class SimpleChunkHandler : public ObjectLoader
{
};
}

namespace pure3d {

class AnimationLoader : public content::SimpleChunkHandler
{
public:
    virtual ~AnimationLoader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

AnimationLoader::~AnimationLoader()
{
    Release(m_Field14);
}

}
