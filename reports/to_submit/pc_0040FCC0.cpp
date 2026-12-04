// verify: python portal/verify.py reports/to_submit/pc_0040FCC0.cpp --va 0x0040FCC0 --bin pc --match '??1ButtonEventCondition@'
// bin: pc
// va: 0x0040FCC0
// what: ButtonEventCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class ButtonEventCondition (vtable 0x007301A4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class ButtonEventCondition : public Condition
{
public:
    virtual ~ButtonEventCondition();
};

ButtonEventCondition::~ButtonEventCondition()
{
}
