// verify: python portal/verify.py reports/to_submit/pc_0051AD60.cpp --va 0x0051AD60 --bin pc --match '??1CopManager@'
// bin: pc
// va: 0x0051AD60
// what: CopManager destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class CopManager (vtable 0x00740FF8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
class CopManager : public FlowClient
{
public:
    virtual ~CopManager();
};

CopManager::~CopManager()
{
}
