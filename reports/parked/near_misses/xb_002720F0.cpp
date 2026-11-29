// bin: xb
// va: 0x002720F0
// what: Sets up a particle-system loader: registered for chunk 0x1580C, with one sprite-particle allocator (sized by the global at 0x4BC228) in the first of its eight allocator slots, and its own emitter loader (kept with a reference) given a default emitter handler at the front of its list.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#pragma function(memcpy)
extern "C" unsigned int DAT_004BC228;
inline void* operator new(unsigned int, void* place) { return place; }   // placement new   // the sprite-particle allocator's size

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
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

class NonCopyable : public core::IRefCount
{
};

class RenderObjectLoader : public NonCopyable
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    RenderObjectLoader();   // 0x25A4B0
    int m_Field04;
};

struct SpriteParticle;

class ParticleAllocator : public NonCopyable
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
};

template <class T> class ParticleAllocatorTemplate : public ParticleAllocator
{
public:
    ParticleAllocatorTemplate(unsigned int size);   // 0x271970 for SpriteParticle
    char m_pad04[0x20];
};

class ParticleEmitterLoader : public RenderObjectLoader
{
public:
    class ParticleEmitterHandler : public RenderObjectLoader
    {
    };
    ParticleEmitterLoader();   // 0x271180
    // Puts a handler at the front of the list, keeping a reference.
    void AddHandler(ParticleEmitterHandler* handler)
    {
        if (handler)
        {
            memcpy(&m_Handlers[1], &m_Handlers[0], m_HandlerCount * sizeof(ParticleEmitterHandler*));
            m_Handlers[0] = handler;
            handler->vfunc_00();
            m_HandlerCount++;
        }
    }
    unsigned int m_HandlerCount;            // +0x08
    ParticleEmitterHandler* m_Handlers[9];  // +0x0C
};

class DefaultParticleEmitterHandler : public ParticleEmitterLoader::ParticleEmitterHandler
{
public:
    virtual void vfunc_02();
};

// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

class ParticleSystemLoader : public SimpleChunkHandler
{
public:
    ParticleSystemLoader();
    virtual void vfunc_02();
    unsigned int m_AllocatorCount;         // +0x14
    ParticleAllocator* m_Allocators[8];    // +0x18
    ParticleEmitterLoader* m_Emitters;     // +0x38
};

ParticleSystemLoader::ParticleSystemLoader()
    : SimpleChunkHandler(0x1580C), m_AllocatorCount(1), m_Emitters(0)
{
    memset(m_Allocators, 0, sizeof(m_Allocators));
    ParticleAllocator* allocator = 0;
    if (void* block = ParticleAllocator::operator new(sizeof(ParticleAllocatorTemplate<SpriteParticle>)))
        allocator = ::new (block) ParticleAllocatorTemplate<SpriteParticle>(DAT_004BC228);
    Assign(m_Allocators[0], allocator);
    ParticleEmitterLoader* emitters = 0;
    if (void* block = RenderObjectLoader::operator new(sizeof(ParticleEmitterLoader)))
        emitters = ::new (block) ParticleEmitterLoader;
    Assign(m_Emitters, emitters);
    m_Emitters->AddHandler(new DefaultParticleEmitterHandler);
}

}
