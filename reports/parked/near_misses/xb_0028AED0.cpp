// bin: xb
// va: 0x0028AED0
// what: Sets up a channel loader: an empty list of up to sixteen channel handlers, with the default handler added first.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)
#pragma function(memcpy)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class NonCopyable : public core::IRefCount
{
public:
    NonCopyable() : m_Count(0) {}
    int m_Count;   // +0x04
};

class ChannelHandler : public core::IRefCount
{
public:
    ChannelHandler() : m_Count(0) {}
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    int m_Count;   // +0x04
};

class DefaultChannelHandler : public ChannelHandler
{
public:
    virtual void vfunc_02();
};

class ChannelLoader : public NonCopyable
{
public:
    ChannelLoader();
    virtual void vfunc_02();
    void AddHandler(ChannelHandler* handler)
    {
        if (handler)
        {
            memcpy(&m_Handlers[1], &m_Handlers[0], m_HandlerCount * sizeof(ChannelHandler*));
            m_Handlers[0] = handler;
            handler->vfunc_00();
            m_HandlerCount++;
        }
    }
    unsigned int m_HandlerCount;      // +0x08
    ChannelHandler* m_Handlers[16];   // +0x0C
};

ChannelLoader::ChannelLoader()
    : m_HandlerCount(0)
{
    memset(m_Handlers, 0, sizeof(m_Handlers));
    AddHandler(new DefaultChannelHandler);
}

}
