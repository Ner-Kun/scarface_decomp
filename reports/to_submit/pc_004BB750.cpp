// verify: python portal/verify.py reports/to_submit/pc_004BB750.cpp --va 0x004BB750 --bin pc --match '??1VarietyObject@'
// bin: pc
// va: 0x004BB750
// what: VarietyObject destructor: puts back its vtable, then the SetDeclaration base destructor (0x00443760) runs.
// unit: the game's class VarietyObject (vtable 0x0073C0A4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class SetDeclaration
{
public:
    virtual ~SetDeclaration();
};
class VarietyObject : public SetDeclaration
{
public:
    virtual ~VarietyObject();
};

VarietyObject::~VarietyObject()
{
}
