// verify: python portal/verify.py reports/to_submit/pc_0040F4B0.cpp --va 0x0040F4B0 --bin pc --match '??1DirectionalGetHitCondition@'
// bin: pc
// va: 0x0040F4B0
// what: DirectionalGetHitCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class DirectionalGetHitCondition (vtable 0x0072FCDC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class DirectionalGetHitCondition : public Condition
{
public:
    virtual ~DirectionalGetHitCondition();
};

DirectionalGetHitCondition::~DirectionalGetHitCondition()
{
}
