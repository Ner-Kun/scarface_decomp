// verify: python portal/verify.py reports/to_submit/pc_004F5B60.cpp --va 0x004F5B60 --bin pc --match '??1StartupManager@@'
// bin: pc
// va: 0x004F5B60
// what: StartupManager destructor: puts back its vtable, marks the single-instance pointer (0x008234C8) dead with 0xDDDDDDDD, then the flow client base destructor (0x00436590) runs.
// unit: the game's class StartupManager (vtable 0x0073E458, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};

class StartupManager : public FlowClient
{
public:
    virtual ~StartupManager();
};

// The single instance's pointer; the destructor marks it dead with 0xDDDDDDDD.
extern StartupManager* DAT_008234C8;

StartupManager::~StartupManager()
{
    DAT_008234C8 = reinterpret_cast<StartupManager*>(0xDDDDDDDD);
}
