// bin: xb
// va: 0x002748E0
// what: Sets up a frame-controller loader: registered for chunk 0x121201, with an empty list of up to four handlers and the default handler added to it.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    LoadObject() : m_Count(0) {}
    int m_Count;   // +0x04
};
class ObjectLoader : public LoadObject
{
};
}

namespace pure3d {

// A loader for one chunk id.
class SimpleChunkHandler : public content::ObjectLoader
{
public:
    SimpleChunkHandler(unsigned int chunk) : m_Chunk(chunk), m_Field0C(0), m_Field10(0) {}
    unsigned int m_Chunk;     // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

class FrameControllerHandler : public core::IRefCount
{
public:
    FrameControllerHandler() : m_Count(0) {}
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    int m_Count;   // +0x04
};

class DefaultFrameControllerHandler : public FrameControllerHandler
{
public:
    virtual void vfunc_02();
};

// Up to four handlers.
struct HandlerList
{
    FrameControllerHandler* m_Handlers[4];
};

class FrameControllerLoader : public SimpleChunkHandler
{
public:
    FrameControllerLoader();
    virtual void vfunc_02();
    void AddHandler(FrameControllerHandler* handler)
    {
        if (handler && m_HandlerCount < 4)
        {
            handler->vfunc_00();
            Release(m_List.m_Handlers[m_HandlerCount]);
            m_List.m_Handlers[m_HandlerCount] = handler;
            m_HandlerCount++;
        }
    }
    unsigned int m_HandlerCount;   // +0x14
    HandlerList m_List;            // +0x18
};

FrameControllerLoader::FrameControllerLoader()
    : SimpleChunkHandler(0x121201), m_HandlerCount(0)
{
    memset(&m_List, 0, sizeof(m_List));
    AddHandler(new DefaultFrameControllerHandler);
}

}
