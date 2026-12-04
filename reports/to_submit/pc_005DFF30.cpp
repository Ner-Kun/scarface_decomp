// verify: python portal/verify.py reports/to_submit/pc_005DFF30.cpp --va 0x005DFF30 --bin pc --match '??1EnvironmentObject@'
// bin: pc
// va: 0x005DFF30
// what: EnvironmentObject destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class EnvironmentObject (vtable 0x0075748C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class EnvironmentObject : public GameSetObject
{
public:
    virtual ~EnvironmentObject();
};

EnvironmentObject::~EnvironmentObject()
{
}
