// verify: python portal/verify.py reports/to_submit/pc_0063CD50.cpp --va 0x0063CD50 --bin pc --match '??1WakeObject@'
// bin: pc
// va: 0x0063CD50
// what: WakeObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class WakeObject (vtable 0x00764D3C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class WakeObject : public RCObject
{
public:
    virtual ~WakeObject();
};

WakeObject::~WakeObject()
{
}
