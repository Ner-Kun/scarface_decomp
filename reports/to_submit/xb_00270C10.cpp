// bin: xb
// va: 0x00270C10
// what: Takes apart a particle-emitter loader: drops each of the handlers it holds and the object at +0x2C, then runs the base part.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" char DAT_003D7158[];   // pure3d::ParticleEmitterLoader's vtable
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

class ParticleEmitterLoader
{
public:
    void sub_00270C10();
    void sub_002A6940();   // core::IRefCount's part of the destructor
    void* m_vtable;                     // +0x00
    char m_pad04[0x04];
    unsigned int m_HandlerCount;        // +0x08
    core::IRefCount* m_Handlers[8];     // +0x0C
    core::IRefCount* m_Field2C;         // +0x2C
};

void ParticleEmitterLoader::sub_00270C10()
{
    m_vtable = DAT_003D7158;
    for (unsigned int i = 0; i < m_HandlerCount; i++)
        Release(m_Handlers[i]);
    Release(m_Field2C);
    sub_002A6940();
}

}
