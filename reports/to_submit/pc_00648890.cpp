// verify: python portal/verify.py reports/to_submit/pc_00648890.cpp --va 0x00648890 --bin pc --match '??1NotCondition@'
// bin: pc
// va: 0x00648890
// what: fight::NotCondition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class fight::NotCondition (vtable 0x00766FA4, its type information)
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
class NotCondition : public fight::Condition
{
public:
    virtual ~NotCondition();
};

NotCondition::~NotCondition()
{
}
}
