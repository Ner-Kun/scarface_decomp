// verify: python portal/verify.py reports/to_submit/pc_004437B0.cpp --va 0x004437B0 --bin pc --match '??1ScriptDeclaration@'
// bin: pc
// va: 0x004437B0
// what: ScriptDeclaration destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class ScriptDeclaration (vtable 0x00736D9C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class ScriptDeclaration : public ScriptObject
{
public:
    virtual ~ScriptDeclaration();
};

ScriptDeclaration::~ScriptDeclaration()
{
}
