// verify: python portal/verify.py reports/to_submit/pc_0040F500.cpp --va 0x0040F500 --bin pc --match '??1MeleeAttackDirectionCondition@'
// bin: pc
// va: 0x0040F500
// what: MeleeAttackDirectionCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class MeleeAttackDirectionCondition (vtable 0x0072FD24, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class MeleeAttackDirectionCondition : public Condition
{
public:
    virtual ~MeleeAttackDirectionCondition();
};

MeleeAttackDirectionCondition::~MeleeAttackDirectionCondition()
{
}
