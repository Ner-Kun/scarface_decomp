// verify: python portal/verify.py reports/to_submit/pc_006433E0.cpp --va 0x006433E0 --bin pc --match '??1Param@'
// bin: pc
// va: 0x006433E0
// what: fight::Param destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class fight::Param (vtable 0x00766074, its type information)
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
class Param : public core::IRefCount
{
public:
    virtual ~Param();
};

Param::~Param()
{
}
}
