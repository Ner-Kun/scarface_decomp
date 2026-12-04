// verify: python portal/verify.py reports/to_submit/pc_00425BC0.cpp --va 0x00425BC0 --bin pc --match '??1CollisionSurfaceType@'
// bin: pc
// va: 0x00425BC0
// what: CollisionSurfaceType destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class CollisionSurfaceType (vtable 0x00732C6C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class CollisionSurfaceType : public ScriptObject
{
public:
    virtual ~CollisionSurfaceType();
};

CollisionSurfaceType::~CollisionSurfaceType()
{
}
