// bin: xb
// va: 0x00271180
// what: Sets up a particle-emitter loader: an empty list of eight handlers, and its own particle-generator loader (kept with a reference) with the default generator handler added to it.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#pragma function(memcpy)
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

// Keeps a reference to p in slot, dropping the one slot held.
template <class T> inline void Assign(T*& slot, T* p)
{
    if (p)
        p->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = p;
}

inline void* operator new(unsigned int, void* place) { return place; }   // placement new

namespace pure3d {

class RenderObjectLoader : public core::IRefCount
{
public:
    RenderObjectLoader();   // 0x25A4B0
    int m_Field04;          // +0x04
};

class NonCopyable : public core::IRefCount
{
public:
    NonCopyable() : m_Count(0) {}
    int m_Count;   // +0x04
};

class Handler : public core::IRefCount
{
public:
    Handler() : m_Count(0) {}
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    int m_Count;   // +0x04
};

class DefaultParticleGeneratorHandler : public Handler
{
public:
    virtual void vfunc_02();
};

// Up to eight handlers, the newest first.
struct HandlerList
{
    Handler* m_Handlers[8];
};

class ParticleGeneratorLoader : public NonCopyable
{
public:
    ParticleGeneratorLoader() : m_HandlerCount(0)
    {
        memset(&m_List, 0, sizeof(m_List));
    }
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    virtual void vfunc_02();
    void AddHandler(Handler* handler)
    {
        if (handler)
        {
            memcpy(&m_List.m_Handlers[1], &m_List.m_Handlers[0], m_HandlerCount * sizeof(Handler*));
            m_List.m_Handlers[0] = handler;
            handler->vfunc_00();
            m_HandlerCount++;
        }
    }
    unsigned int m_HandlerCount;   // +0x08
    HandlerList m_List;            // +0x0C
};

class ParticleEmitterLoader : public RenderObjectLoader
{
public:
    ParticleEmitterLoader();
    virtual void vfunc_02();
    unsigned int m_HandlerCount;          // +0x08
    HandlerList m_List;                   // +0x0C
    ParticleGeneratorLoader* m_Generators;   // +0x2C
};

ParticleEmitterLoader::ParticleEmitterLoader()
    : m_HandlerCount(0), m_Generators(0)
{
    memset(&m_List, 0, sizeof(m_List));
    ParticleGeneratorLoader* generators = 0;
    if (void* block = ParticleGeneratorLoader::operator new(sizeof(ParticleGeneratorLoader)))
        generators = ::new (block) ParticleGeneratorLoader;
    Assign(m_Generators, generators);
    m_Generators->AddHandler(new DefaultParticleGeneratorHandler);
}

}
