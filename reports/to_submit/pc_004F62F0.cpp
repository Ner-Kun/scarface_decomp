// verify: python portal/verify.py reports/to_submit/pc_004F62F0.cpp --va 0x004F62F0 --bin pc --match '??1StateManager@@'
// bin: pc
// va: 0x004F62F0
// what: StateManager destructor: puts back its vtable, marks the single-instance pointer (0x008234E4) dead with 0xDDDDDDDD, then the flow client base destructor (0x00436590) runs.
// unit: the game's class StateManager (vtable 0x0073E63C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};

class StateManager : public FlowClient
{
public:
    virtual ~StateManager();
};

// The single instance's pointer; the destructor marks it dead with 0xDDDDDDDD.
extern StateManager* DAT_008234E4;

StateManager::~StateManager()
{
    DAT_008234E4 = reinterpret_cast<StateManager*>(0xDDDDDDDD);
}
