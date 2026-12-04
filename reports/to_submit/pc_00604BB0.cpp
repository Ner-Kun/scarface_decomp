// verify: python portal/verify.py reports/to_submit/pc_00604BB0.cpp --va 0x00604BB0 --bin pc --match '??1TriggeredSpawnObject@'
// bin: pc
// va: 0x00604BB0
// what: TriggeredSpawnObject destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class TriggeredSpawnObject (vtable 0x0075CFFC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class TriggeredSpawnObject : public GenericSpawnObject
{
public:
    virtual ~TriggeredSpawnObject();
};

TriggeredSpawnObject::~TriggeredSpawnObject()
{
}
