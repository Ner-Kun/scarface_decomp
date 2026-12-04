// verify: python portal/verify.py reports/to_submit/pc_0040F6E0.cpp --va 0x0040F6E0 --bin pc --match '??1WeaponGroupCondition@'
// bin: pc
// va: 0x0040F6E0
// what: WeaponGroupCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class WeaponGroupCondition (vtable 0x0072FE8C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class WeaponGroupCondition : public Condition
{
public:
    virtual ~WeaponGroupCondition();
};

WeaponGroupCondition::~WeaponGroupCondition()
{
}
