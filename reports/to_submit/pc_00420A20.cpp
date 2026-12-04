// verify: python portal/verify.py reports/to_submit/pc_00420A20.cpp --va 0x00420A20 --bin pc --match '??1CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x00420A20
// what: CollisionBehaviourTypeGroup destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class CollisionBehaviourTypeGroup (vtable 0x00732B0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class CollisionBehaviourTypeGroup : public ScriptObject
{
public:
    virtual ~CollisionBehaviourTypeGroup();
};

CollisionBehaviourTypeGroup::~CollisionBehaviourTypeGroup()
{
}
