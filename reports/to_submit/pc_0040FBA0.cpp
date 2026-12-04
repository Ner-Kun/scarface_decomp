// verify: python portal/verify.py reports/to_submit/pc_0040FBA0.cpp --va 0x0040FBA0 --bin pc --match '??1IsInjuredCondition@'
// bin: pc
// va: 0x0040FBA0
// what: IsInjuredCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsInjuredCondition (vtable 0x0073003C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsInjuredCondition : public Condition
{
public:
    virtual ~IsInjuredCondition();
};

IsInjuredCondition::~IsInjuredCondition()
{
}
