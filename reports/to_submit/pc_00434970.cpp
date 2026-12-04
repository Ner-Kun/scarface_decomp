// verify: python portal/verify.py reports/to_submit/pc_00434970.cpp --va 0x00434970 --bin pc --match '??1FightAction@'
// bin: pc
// va: 0x00434970
// what: FightAction destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class FightAction (vtable 0x007351B4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
class FightAction : public core::IRefCount
{
public:
    virtual ~FightAction();
};

FightAction::~FightAction()
{
}
