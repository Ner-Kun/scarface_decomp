// verify: python portal/verify.py reports/to_submit/pc_00443760.cpp --va 0x00443760 --bin pc --match '??1SetDeclaration@'
// bin: pc
// va: 0x00443760
// what: SetDeclaration destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class SetDeclaration (vtable 0x00736D0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class SetDeclaration : public GameGroup
{
public:
    virtual ~SetDeclaration();
};

SetDeclaration::~SetDeclaration()
{
}
