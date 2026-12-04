// verify: python portal/verify.py reports/to_submit/pc_005EAAD0.cpp --va 0x005EAAD0 --bin pc --match '??1LightingObject@'
// bin: pc
// va: 0x005EAAD0
// what: LightingObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class LightingObject (vtable 0x0075A294, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class LightingObject : public RCObject
{
public:
    virtual ~LightingObject();
};

LightingObject::~LightingObject()
{
}
