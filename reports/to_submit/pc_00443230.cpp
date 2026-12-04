// verify: python portal/verify.py reports/to_submit/pc_00443230.cpp --va 0x00443230 --bin pc --match '??1PositionObject@'
// bin: pc
// va: 0x00443230
// what: PositionObject destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class PositionObject (vtable 0x00736A74, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class PositionObject : public ScriptObject
{
public:
    virtual ~PositionObject();
};

PositionObject::~PositionObject()
{
}
