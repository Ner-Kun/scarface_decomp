// verify: python portal/verify.py reports/to_submit/pc_0040FC60.cpp --va 0x0040FC60 --bin pc --match '??1IsCrouchingCondition@'
// bin: pc
// va: 0x0040FC60
// what: IsCrouchingCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsCrouchingCondition (vtable 0x00730114, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsCrouchingCondition : public Condition
{
public:
    virtual ~IsCrouchingCondition();
};

IsCrouchingCondition::~IsCrouchingCondition()
{
}
