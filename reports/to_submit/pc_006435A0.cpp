// verify: python portal/verify.py reports/to_submit/pc_006435A0.cpp --va 0x006435A0 --bin pc --match '??1ConditionFactory@'
// bin: pc
// va: 0x006435A0
// what: fight::ConditionFactory destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class fight::ConditionFactory (vtable 0x00730518, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
namespace fight {
class ConditionFactory : public core::IRefCount
{
public:
    virtual ~ConditionFactory();
};

ConditionFactory::~ConditionFactory()
{
}
}
