// verify: python portal/verify.py reports/to_submit/pc_005933B0.cpp --va 0x005933B0 --bin pc --match '??1IsMainCharacterCondition@'
// bin: pc
// va: 0x005933B0
// what: IsMainCharacterCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsMainCharacterCondition (vtable 0x0074A444, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsMainCharacterCondition : public Condition
{
public:
    virtual ~IsMainCharacterCondition();
};

IsMainCharacterCondition::~IsMainCharacterCondition()
{
}
