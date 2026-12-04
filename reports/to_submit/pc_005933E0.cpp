// verify: python portal/verify.py reports/to_submit/pc_005933E0.cpp --va 0x005933E0 --bin pc --match '??1IsFemaleCharacterCondition@'
// bin: pc
// va: 0x005933E0
// what: IsFemaleCharacterCondition destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsFemaleCharacterCondition (vtable 0x0074A48C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsFemaleCharacterCondition : public Condition
{
public:
    virtual ~IsFemaleCharacterCondition();
};

IsFemaleCharacterCondition::~IsFemaleCharacterCondition()
{
}
