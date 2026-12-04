// verify: python portal/verify.py reports/to_submit/pc_004EF320.cpp --va 0x004EF320 --bin pc --match '??1GameLoadingManager@@'
// bin: pc
// va: 0x004EF320
// what: GameLoadingManager destructor: puts back its vtable, marks the single-instance pointer (0x00822B98) dead with 0xDDDDDDDD, then the flow client base destructor (0x00436590) runs.
// unit: the game's class GameLoadingManager (vtable 0x0073D1B0, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};

class GameLoadingManager : public FlowClient
{
public:
    virtual ~GameLoadingManager();
};

// The single instance's pointer; the destructor marks it dead with 0xDDDDDDDD.
extern GameLoadingManager* DAT_00822B98;

GameLoadingManager::~GameLoadingManager()
{
    DAT_00822B98 = reinterpret_cast<GameLoadingManager*>(0xDDDDDDDD);
}
