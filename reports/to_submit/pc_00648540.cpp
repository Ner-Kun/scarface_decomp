// verify: python portal/verify.py reports/to_submit/pc_00648540.cpp --va 0x00648540 --bin pc --match '??1MaybeCondition@'
// bin: pc
// va: 0x00648540
// what: fight::MaybeCondition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class fight::MaybeCondition (vtable 0x00766E6C, its type information)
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
class MaybeCondition : public fight::Condition
{
public:
    virtual ~MaybeCondition();
};

MaybeCondition::~MaybeCondition()
{
}
}
