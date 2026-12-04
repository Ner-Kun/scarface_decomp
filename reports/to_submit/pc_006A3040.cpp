// verify: python portal/verify.py reports/to_submit/pc_006A3040.cpp --va 0x006A3040 --bin pc --match '??1Child@'
// bin: pc
// va: 0x006A3040
// what: pure3d::frontend::Child destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class pure3d::frontend::Child (vtable 0x0076BC08, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
namespace pure3d {
namespace frontend {
class Child : public core::IRefCount
{
public:
    virtual ~Child();
};

Child::~Child()
{
}
}
}
