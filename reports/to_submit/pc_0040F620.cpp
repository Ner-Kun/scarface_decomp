// verify: python portal/verify.py reports/to_submit/pc_0040F620.cpp --va 0x0040F620 --bin pc --match '??1SpeedCondition@'
// bin: pc
// va: 0x0040F620
// what: SpeedCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class SpeedCondition (vtable 0x0072FDFC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class SpeedCondition : public Condition
{
public:
    virtual ~SpeedCondition();
};

SpeedCondition::~SpeedCondition()
{
}
