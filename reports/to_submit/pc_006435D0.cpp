// verify: python portal/verify.py reports/to_submit/pc_006435D0.cpp --va 0x006435D0 --bin pc --match '??1Condition@'
// bin: pc
// va: 0x006435D0
// what: fight::Condition destructor: puts back its vtable, then the fight::Param base destructor (0x006433E0) runs.
// unit: the game's class fight::Condition (vtable 0x00766114, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Param
{
public:
    virtual ~Param();
};
}
namespace fight {
class Condition : public fight::Param
{
public:
    virtual ~Condition();
};

Condition::~Condition()
{
}
}
