// verify: python portal/verify.py reports/to_submit/pc_00685FB0.cpp --va 0x00685FB0 --bin pc --match '??1DrawablePrimitive@'
// bin: pc
// va: 0x00685FB0
// what: pure3d::DrawablePrimitive destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class pure3d::DrawablePrimitive (vtable 0x00769F24, its type information)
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
class DrawablePrimitive : public core::IRefCount
{
public:
    virtual ~DrawablePrimitive();
};

DrawablePrimitive::~DrawablePrimitive()
{
}
}
