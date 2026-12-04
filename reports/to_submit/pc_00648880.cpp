// verify: python portal/verify.py reports/to_submit/pc_00648880.cpp --va 0x00648880 --bin pc --match '??1OrCondition@'
// bin: pc
// va: 0x00648880
// what: fight::OrCondition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class fight::OrCondition (vtable 0x00766F5C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Condition
{
public:
    virtual ~Condition();
};
}
namespace fight {
class OrCondition : public fight::Condition
{
public:
    virtual ~OrCondition();
};

OrCondition::~OrCondition()
{
}
}
