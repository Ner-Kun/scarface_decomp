// verify: python portal/verify.py reports/to_submit/pc_004E8370.cpp --va 0x004E8370 --bin pc --match '??1AIManager@'
// bin: pc
// va: 0x004E8370
// what: AIManager destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class AIManager (vtable 0x0073CC5C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
class AIManager : public FlowClient
{
public:
    virtual ~AIManager();
};

AIManager::~AIManager()
{
}
