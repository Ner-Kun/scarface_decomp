// verify: python portal/verify.py reports/to_submit/pc_0040FC90.cpp --va 0x0040FC90 --bin pc --match '??1IsCrouchRunCondition@'
// bin: pc
// va: 0x0040FC90
// what: IsCrouchRunCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsCrouchRunCondition (vtable 0x0073015C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsCrouchRunCondition : public Condition
{
public:
    virtual ~IsCrouchRunCondition();
};

IsCrouchRunCondition::~IsCrouchRunCondition()
{
}
