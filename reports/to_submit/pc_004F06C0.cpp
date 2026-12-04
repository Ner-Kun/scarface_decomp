// verify: python portal/verify.py reports/to_submit/pc_004F06C0.cpp --va 0x004F06C0 --bin pc --match '??1PauseManager@@'
// bin: pc
// va: 0x004F06C0
// what: PauseManager destructor: puts back its vtable, marks the single-instance pointer (0x00822BE0) dead with 0xDDDDDDDD, then the flow client base destructor (0x00436590) runs.
// unit: the game's class PauseManager (vtable 0x0073D4B8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};

class PauseManager : public FlowClient
{
public:
    virtual ~PauseManager();
};

// The single instance's pointer; the destructor marks it dead with 0xDDDDDDDD.
extern PauseManager* DAT_00822BE0;

PauseManager::~PauseManager()
{
    DAT_00822BE0 = reinterpret_cast<PauseManager*>(0xDDDDDDDD);
}
