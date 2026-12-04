// verify: python portal/verify.py reports/to_submit/pc_0056F3E0.cpp --va 0x0056F3E0 --bin pc --match '??1CellPhoneState@'
// bin: pc
// va: 0x0056F3E0
// what: CellPhoneState destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class CellPhoneState (vtable 0x00747A54, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class CellPhoneState : public GameSetObject
{
public:
    virtual ~CellPhoneState();
};

CellPhoneState::~CellPhoneState()
{
}
