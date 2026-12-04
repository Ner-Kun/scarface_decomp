// verify: python portal/verify.py reports/to_submit/pc_005546D0.cpp --va 0x005546D0 --bin pc --match '??1CarAITask@'
// bin: pc
// va: 0x005546D0
// what: CarAITask destructor: puts back its vtable, then the VehicleAITask base destructor (0x00559350) runs.
// unit: the game's class CarAITask (vtable 0x0074624C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleAITask
{
public:
    virtual ~VehicleAITask();
};
class CarAITask : public VehicleAITask
{
public:
    virtual ~CarAITask();
};

CarAITask::~CarAITask()
{
}
