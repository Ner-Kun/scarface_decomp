// verify: python portal/verify.py reports/to_submit/pc_0046ED20.cpp --va 0x0046ED20 --bin pc --match '??1InstanceContainer@'
// bin: pc
// va: 0x0046ED20
// what: renderer::InstanceContainer destructor: puts back its vtable, then the pure3d::DrawableContainer base destructor (0x00683D30) runs.
// unit: the game's class renderer::InstanceContainer (vtable 0x00737CFC, its type information)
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
class InstanceContainer : public pure3d::DrawableContainer
{
public:
    virtual ~InstanceContainer();
};

InstanceContainer::~InstanceContainer()
{
}
}
