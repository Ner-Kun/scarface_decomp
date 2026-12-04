// verify: python portal/verify.py reports/to_submit/pc_004436F0.cpp --va 0x004436F0 --bin pc --match '??1ScriptDeclarationGroup@'
// bin: pc
// va: 0x004436F0
// what: ScriptDeclarationGroup destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class ScriptDeclarationGroup (vtable 0x00736C7C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class ScriptDeclarationGroup : public GameGroup
{
public:
    virtual ~ScriptDeclarationGroup();
};

ScriptDeclarationGroup::~ScriptDeclarationGroup()
{
}
