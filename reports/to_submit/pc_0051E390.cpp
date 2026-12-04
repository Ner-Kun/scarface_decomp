// verify: python portal/verify.py reports/to_submit/pc_0051E390.cpp --va 0x0051E390 --bin pc --match '??1HenchmanManager@'
// bin: pc
// va: 0x0051E390
// what: HenchmanManager destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class HenchmanManager (vtable 0x0074118C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
class HenchmanManager : public FlowClient
{
public:
    virtual ~HenchmanManager();
};

HenchmanManager::~HenchmanManager()
{
}
