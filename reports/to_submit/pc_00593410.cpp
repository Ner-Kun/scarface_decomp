// verify: python portal/verify.py reports/to_submit/pc_00593410.cpp --va 0x00593410 --bin pc --match '??1WeaponCondition@'
// bin: pc
// va: 0x00593410
// what: WeaponCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class WeaponCondition (vtable 0x0074A4D4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class WeaponCondition : public Condition
{
public:
    virtual ~WeaponCondition();
};

WeaponCondition::~WeaponCondition()
{
}
