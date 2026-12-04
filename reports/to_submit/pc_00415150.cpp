// verify: python portal/verify.py reports/to_submit/pc_00415150.cpp --va 0x00415150 --bin pc --match '??1SubAction@'
// bin: pc
// va: 0x00415150
// what: SubAction destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class SubAction (vtable 0x00730CE8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
class SubAction : public core::IRefCount
{
public:
    virtual ~SubAction();
};

SubAction::~SubAction()
{
}
