// verify: python portal/verify.py reports/to_submit/pc_00648870.cpp --va 0x00648870 --bin pc --match '??1AndCondition@'
// bin: pc
// va: 0x00648870
// what: fight::AndCondition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class fight::AndCondition (vtable 0x00766F14, its type information)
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
class AndCondition : public fight::Condition
{
public:
    virtual ~AndCondition();
};

AndCondition::~AndCondition()
{
}
}
