// verify: python portal/verify.py reports/to_submit/pc_0040FC00.cpp --va 0x0040FC00 --bin pc --match '??1IsRageMode@'
// bin: pc
// va: 0x0040FC00
// what: IsRageMode destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsRageMode (vtable 0x007300CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsRageMode : public Condition
{
public:
    virtual ~IsRageMode();
};

IsRageMode::~IsRageMode()
{
}
