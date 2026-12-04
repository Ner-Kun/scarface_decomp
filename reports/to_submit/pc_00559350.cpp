// verify: python portal/verify.py reports/to_submit/pc_00559350.cpp --va 0x00559350 --bin pc --match '??1VehicleAITask@'
// bin: pc
// va: 0x00559350
// what: VehicleAITask destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleAITask (vtable 0x0074692C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleAITask : public ScriptObject
{
public:
    virtual ~VehicleAITask();
};

VehicleAITask::~VehicleAITask()
{
}
