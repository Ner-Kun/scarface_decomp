// bin: xb
// va: 0x00270BD0
// what: Takes apart a particle-generator loader: drops each of the handlers it holds, then resets it to the base part.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" char DAT_003D7128[];   // pure3d::ParticleGeneratorLoader's vtable
extern "C" char DAT_0039E22C[];   // core::IRefCount's vtable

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

class ParticleGeneratorLoader
{
public:
    void sub_00270BD0();
    void sub_002A6940();   // core::IRefCount's part of the destructor
    void* m_vtable;                     // +0x00
    char m_pad04[0x04];
    unsigned int m_HandlerCount;        // +0x08
    core::IRefCount* m_Handlers[8];     // +0x0C
};

void ParticleGeneratorLoader::sub_00270BD0()
{
    m_vtable = DAT_003D7128;
    for (unsigned int i = 0; i < m_HandlerCount; i++)
        Release(m_Handlers[i]);
    m_vtable = DAT_0039E22C;
}

}
