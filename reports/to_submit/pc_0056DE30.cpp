// verify: python portal/verify.py reports/to_submit/pc_0056DE30.cpp --va 0x0056DE30 --bin pc --match '??1DanceState@'
// bin: pc
// va: 0x0056DE30
// what: DanceState destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class DanceState (vtable 0x0074777C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class DanceState : public GameSetObject
{
public:
    virtual ~DanceState();
};

DanceState::~DanceState()
{
}
