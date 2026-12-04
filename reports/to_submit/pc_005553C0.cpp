// verify: python portal/verify.py reports/to_submit/pc_005553C0.cpp --va 0x005553C0 --bin pc --match '??1CarAITask_Traffic@'
// bin: pc
// va: 0x005553C0
// what: CarAITask_Traffic destructor: puts back its vtable, then the CarAITask base destructor (0x005546D0) runs.
// unit: the game's class CarAITask_Traffic (vtable 0x00746414, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class CarAITask
{
public:
    virtual ~CarAITask();
};
class CarAITask_Traffic : public CarAITask
{
public:
    virtual ~CarAITask_Traffic();
};

CarAITask_Traffic::~CarAITask_Traffic()
{
}
