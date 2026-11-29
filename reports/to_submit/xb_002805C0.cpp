// verify: python portal/verify.py reports/to_submit/xb_002805C0.cpp --va 0x002805C0 --bin xb --match '??_GGeometryLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x002805C0
// what: Destroys a geometry loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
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

class GeometryLoader : public content::SimpleChunkHandler
{
public:
    virtual ~GeometryLoader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x18];
    core::IRefCount* m_PrimGroups;   // +0x1C: its pure3d::PrimGroupLoader
};

GeometryLoader::~GeometryLoader()
{
    Release(m_PrimGroups);
}

}
