// verify: python portal/verify.py reports/to_submit/pc_00648E70.cpp --va 0x00648E70 --bin pc --match '??1FalseCondition@'
// bin: pc
// va: 0x00648E70
// what: fight::FalseCondition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class fight::FalseCondition (vtable 0x00767074, its type information)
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
class FalseCondition : public fight::Condition
{
public:
    virtual ~FalseCondition();
};

FalseCondition::~FalseCondition()
{
}
}
