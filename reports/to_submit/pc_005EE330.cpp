// verify: python portal/verify.py reports/to_submit/pc_005EE330.cpp --va 0x005EE330 --bin pc --match '??1SkyObject@'
// bin: pc
// va: 0x005EE330
// what: SkyObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class SkyObject (vtable 0x0075AABC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class SkyObject : public RCObject
{
public:
    virtual ~SkyObject();
};

SkyObject::~SkyObject()
{
}
