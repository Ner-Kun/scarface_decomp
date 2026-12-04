// verify: python portal/verify.py reports/to_submit/pc_004349D0.cpp --va 0x004349D0 --bin pc --match '??1Condition@'
// bin: pc
// va: 0x004349D0
// what: Condition destructor: puts back its vtable, then the fight::Condition base destructor (0x006435D0) runs.
// unit: the game's class Condition (vtable 0x007351F4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Condition
{
public:
    virtual ~Condition();
};
}
class Condition : public fight::Condition
{
public:
    virtual ~Condition();
};

Condition::~Condition()
{
}
