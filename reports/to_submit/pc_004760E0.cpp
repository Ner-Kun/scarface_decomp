// verify: python portal/verify.py reports/to_submit/pc_004760E0.cpp --va 0x004760E0 --bin pc --match '??1SkidmarkContainer@'
// bin: pc
// va: 0x004760E0
// what: renderer::SkidmarkContainer destructor: puts back its vtable, then the pure3d::DrawableContainer base destructor (0x00683D30) runs.
// unit: the game's class renderer::SkidmarkContainer (vtable 0x00738514, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace pure3d {
class DrawableContainer
{
public:
    virtual ~DrawableContainer();
};
}
namespace renderer {
class SkidmarkContainer : public pure3d::DrawableContainer
{
public:
    virtual ~SkidmarkContainer();
};

SkidmarkContainer::~SkidmarkContainer()
{
}
}
