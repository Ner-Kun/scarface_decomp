// verify: python portal/verify.py reports/to_submit/pc_0041B340.cpp --va 0x0041B340 --bin pc --match '??1ParticleTarget@'
// bin: pc
// va: 0x0041B340
// what: Destructor of a small holder: releases the object it points at, if any.
// unit: the engine's sim library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `sim::FlexibleObject::ParticleTarget::~ParticleTarget()`.

namespace sim
{
struct RefCounted
{
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
class FlexibleObject
{
public:
    struct ParticleTarget
    {
        ~ParticleTarget();
        RefCounted* target;
    };
};
FlexibleObject::ParticleTarget::~ParticleTarget()
{
    if (target)
    {
        target->Release();
    }
}
}
