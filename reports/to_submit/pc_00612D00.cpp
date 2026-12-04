// verify: python portal/verify.py reports/to_submit/pc_00612D00.cpp --va 0x00612D00 --bin pc --match '??1TargetingHUDUpdater@'
// bin: pc
// va: 0x00612D00
// what: TargetingHUDUpdater destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class TargetingHUDUpdater (vtable 0x0075EB2C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class TargetingHUDUpdater : public ScriptObject
{
public:
    virtual ~TargetingHUDUpdater();
};

TargetingHUDUpdater::~TargetingHUDUpdater()
{
}
