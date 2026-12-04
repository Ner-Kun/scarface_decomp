// verify: python portal/verify.py reports/to_submit/pc_0040F680.cpp --va 0x0040F680 --bin pc --match '??1DistanceToTargetCondition@'
// bin: pc
// va: 0x0040F680
// what: DistanceToTargetCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class DistanceToTargetCondition (vtable 0x0072FE44, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class DistanceToTargetCondition : public Condition
{
public:
    virtual ~DistanceToTargetCondition();
};

DistanceToTargetCondition::~DistanceToTargetCondition()
{
}
