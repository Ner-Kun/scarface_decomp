// verify: python portal/verify.py reports/to_submit/pc_00688BC0.cpp --va 0x00688BC0 --bin pc --match '??1Light@'
// bin: pc
// va: 0x00688BC0
// what: pure3d::Light destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class pure3d::Light (vtable 0x0076A15C, its type information)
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
class Light : public core::IRefCount
{
public:
    virtual ~Light();
};

Light::~Light()
{
}
}
