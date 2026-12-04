// verify: python portal/verify.py reports/to_submit/pc_004BB7E0.cpp --va 0x004BB7E0 --bin pc --match '??1VarietySlot@'
// bin: pc
// va: 0x004BB7E0
// what: VarietySlot destructor: puts back its vtable, then the ScriptDeclaration base destructor (0x004437B0) runs.
// unit: the game's class VarietySlot (vtable 0x0073C134, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptDeclaration
{
public:
    virtual ~ScriptDeclaration();
};
class VarietySlot : public ScriptDeclaration
{
public:
    virtual ~VarietySlot();
};

VarietySlot::~VarietySlot()
{
}
