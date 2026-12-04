// verify: python portal/verify.py reports/to_submit/pc_0046D120.cpp --va 0x0046D120 --bin pc --match '??1DecalContainer@'
// bin: pc
// va: 0x0046D120
// what: renderer::DecalContainer destructor: puts back its vtable, then the pure3d::DrawableContainer base destructor (0x00683D30) runs.
// unit: the game's class renderer::DecalContainer (vtable 0x00737BFC, its type information)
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
class DecalContainer : public pure3d::DrawableContainer
{
public:
    virtual ~DecalContainer();
};

DecalContainer::~DecalContainer()
{
}
}
