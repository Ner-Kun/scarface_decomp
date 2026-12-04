// verify: python portal/verify.py reports/to_submit/pc_005ECD00.cpp --va 0x005ECD00 --bin pc --match '??1TraceFireObject@'
// bin: pc
// va: 0x005ECD00
// what: TraceFireObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class TraceFireObject (vtable 0x0075A874, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class TraceFireObject : public RCObject
{
public:
    virtual ~TraceFireObject();
};

TraceFireObject::~TraceFireObject()
{
}
