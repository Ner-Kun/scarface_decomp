// bin: xb
// va: 0x00285C10
// what: Destroys a animation loader: drops the object it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// unit: twin of 0x00276250 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x27600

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

class HeadTrackingLayer : public content::SimpleChunkHandler
{
public:
    virtual ~HeadTrackingLayer();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x74];
    core::IRefCount* m_Field78;   // +0x78
};

HeadTrackingLayer::~HeadTrackingLayer()
{
    Release(m_Field78);
}

}
