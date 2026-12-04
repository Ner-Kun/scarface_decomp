// verify: python portal/verify.py reports/to_submit/pc_00593460.cpp --va 0x00593460 --bin pc --match '??1DamageWeaponCondition@'
// bin: pc
// va: 0x00593460
// what: DamageWeaponCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class DamageWeaponCondition (vtable 0x0074A51C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class DamageWeaponCondition : public Condition
{
public:
    virtual ~DamageWeaponCondition();
};

DamageWeaponCondition::~DamageWeaponCondition()
{
}
