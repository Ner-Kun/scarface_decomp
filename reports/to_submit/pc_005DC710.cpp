// verify: python portal/verify.py reports/to_submit/pc_005DC710.cpp --va 0x005DC710 --bin pc --match '??1LoadObject@'
// bin: pc
// va: 0x005DC710
// what: LoadObject destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class LoadObject (vtable 0x00756E2C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class LoadObject : public ScriptObject
{
public:
    virtual ~LoadObject();
};

LoadObject::~LoadObject()
{
}
