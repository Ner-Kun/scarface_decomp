// verify: python portal/verify.py reports/to_submit/pc_005EABC0.cpp --va 0x005EABC0 --bin pc --match '??1ParticleEffectObject@'
// bin: pc
// va: 0x005EABC0
// what: ParticleEffectObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class ParticleEffectObject (vtable 0x0075A39C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class ParticleEffectObject : public RCObject
{
public:
    virtual ~ParticleEffectObject();
};

ParticleEffectObject::~ParticleEffectObject()
{
}
