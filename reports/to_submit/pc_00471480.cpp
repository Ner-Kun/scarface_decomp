// verify: python portal/verify.py reports/to_submit/pc_00471480.cpp --va 0x00471480 --bin pc --match '??1PropRenderable@'
// bin: pc
// va: 0x00471480
// what: renderer::PropRenderable destructor: puts back its vtable, then the renderer::Renderable base destructor (0x00474930) runs.
// unit: the game's class renderer::PropRenderable (vtable 0x0073819C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace renderer {
class Renderable
{
public:
    virtual ~Renderable();
};
}
namespace renderer {
class PropRenderable : public renderer::Renderable
{
public:
    virtual ~PropRenderable();
};

PropRenderable::~PropRenderable()
{
}
}
