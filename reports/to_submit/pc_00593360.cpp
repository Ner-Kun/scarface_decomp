// verify: python portal/verify.py reports/to_submit/pc_00593360.cpp --va 0x00593360 --bin pc --match '??1DamageJointCondition@'
// bin: pc
// va: 0x00593360
// what: DamageJointCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class DamageJointCondition (vtable 0x0074A3FC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class DamageJointCondition : public Condition
{
public:
    virtual ~DamageJointCondition();
};

DamageJointCondition::~DamageJointCondition()
{
}
