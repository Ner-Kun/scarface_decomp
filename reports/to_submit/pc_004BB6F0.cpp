// verify: python portal/verify.py reports/to_submit/pc_004BB6F0.cpp --va 0x004BB6F0 --bin pc --match '??1VarietyDeclarationGroup@'
// bin: pc
// va: 0x004BB6F0
// what: VarietyDeclarationGroup destructor: puts back its vtable, then the ScriptDeclarationGroup base destructor (0x004436F0) runs.
// unit: the game's class VarietyDeclarationGroup (vtable 0x0073C014, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptDeclarationGroup
{
public:
    virtual ~ScriptDeclarationGroup();
};
class VarietyDeclarationGroup : public ScriptDeclarationGroup
{
public:
    virtual ~VarietyDeclarationGroup();
};

VarietyDeclarationGroup::~VarietyDeclarationGroup()
{
}
