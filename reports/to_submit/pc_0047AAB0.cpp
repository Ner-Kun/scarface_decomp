// verify: python portal/verify.py reports/to_submit/pc_0047AAB0.cpp --va 0x0047AAB0 --bin pc --match '??1WakeContainer@'
// bin: pc
// va: 0x0047AAB0
// what: renderer::WakeContainer destructor: puts back its vtable, then the pure3d::DrawableContainer base destructor (0x00683D30) runs.
// unit: the game's class renderer::WakeContainer (vtable 0x00738834, its type information)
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
class WakeContainer : public pure3d::DrawableContainer
{
public:
    virtual ~WakeContainer();
};

WakeContainer::~WakeContainer()
{
}
}
