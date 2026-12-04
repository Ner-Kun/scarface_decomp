// verify: python portal/verify.py reports/to_submit/pc_0056B780.cpp --va 0x0056B780 --bin pc --match '??1ActionState@'
// bin: pc
// va: 0x0056B780
// what: ActionState destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class ActionState (vtable 0x00747504, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class ActionState : public GameSetObject
{
public:
    virtual ~ActionState();
};

ActionState::~ActionState()
{
}
