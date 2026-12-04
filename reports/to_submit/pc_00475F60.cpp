// verify: python portal/verify.py reports/to_submit/pc_00475F60.cpp --va 0x00475F60 --bin pc --match '??1SkidmarkPrimitive@'
// bin: pc
// va: 0x00475F60
// what: renderer::SkidmarkPrimitive destructor: puts back its vtable, then the pure3d::DrawablePrimitive base destructor (0x00685FB0) runs.
// unit: the game's class renderer::SkidmarkPrimitive (vtable 0x007384CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace pure3d {
class DrawablePrimitive
{
public:
    virtual ~DrawablePrimitive();
};
}
namespace renderer {
class SkidmarkPrimitive : public pure3d::DrawablePrimitive
{
public:
    virtual ~SkidmarkPrimitive();
};

SkidmarkPrimitive::~SkidmarkPrimitive()
{
}
}
