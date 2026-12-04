// verify: python portal/verify.py reports/to_submit/pc_0040F5A0.cpp --va 0x0040F5A0 --bin pc --match '??1MeleeGetHitTypeCondition@'
// bin: pc
// va: 0x0040F5A0
// what: MeleeGetHitTypeCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class MeleeGetHitTypeCondition (vtable 0x0072FDB4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class MeleeGetHitTypeCondition : public Condition
{
public:
    virtual ~MeleeGetHitTypeCondition();
};

MeleeGetHitTypeCondition::~MeleeGetHitTypeCondition()
{
}
