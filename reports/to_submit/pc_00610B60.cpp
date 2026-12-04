// verify: python portal/verify.py reports/to_submit/pc_00610B60.cpp --va 0x00610B60 --bin pc --match '??1Targeting@'
// bin: pc
// va: 0x00610B60
// what: Targeting destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class Targeting (vtable 0x0075EA7C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class Targeting : public GameSetObject
{
public:
    virtual ~Targeting();
};

Targeting::~Targeting()
{
}
