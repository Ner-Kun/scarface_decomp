// verify: python portal/verify.py reports/to_submit/pc_004707E0.cpp --va 0x004707E0 --bin pc --match '??1OceanContainer@'
// bin: pc
// va: 0x004707E0
// what: renderer::OceanContainer destructor: puts back its vtable, then the pure3d::DrawableContainer base destructor (0x00683D30) runs.
// unit: the game's class renderer::OceanContainer (vtable 0x00737FFC, its type information)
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
class OceanContainer : public pure3d::DrawableContainer
{
public:
    virtual ~OceanContainer();
};

OceanContainer::~OceanContainer()
{
}
}
