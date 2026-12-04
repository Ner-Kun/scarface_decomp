// verify: python portal/verify.py reports/to_submit/pc_005EB040.cpp --va 0x005EB040 --bin pc --match '??1ShadowObject@'
// bin: pc
// va: 0x005EB040
// what: ShadowObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class ShadowObject (vtable 0x0075A5BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class ShadowObject : public RCObject
{
public:
    virtual ~ShadowObject();
};

ShadowObject::~ShadowObject()
{
}
