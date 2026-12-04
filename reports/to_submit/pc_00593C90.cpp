// verify: python portal/verify.py reports/to_submit/pc_00593C90.cpp --va 0x00593C90 --bin pc --match '??1GameFightContext@'
// bin: pc
// va: 0x00593C90
// what: GameFightContext destructor: puts back its vtable, then the FightContext base destructor (0x00434B00) runs.
// unit: the game's class GameFightContext (vtable 0x0074A658, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightContext
{
public:
    virtual ~FightContext();
};
class GameFightContext : public FightContext
{
public:
    virtual ~GameFightContext();
};

GameFightContext::~GameFightContext()
{
}
