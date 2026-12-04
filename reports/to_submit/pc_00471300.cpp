// verify: python portal/verify.py reports/to_submit/pc_00471300.cpp --va 0x00471300 --bin pc --match '??1PlugInRenderable@'
// bin: pc
// va: 0x00471300
// what: renderer::PlugInRenderable destructor: puts back its vtable, then the renderer::Renderable base destructor (0x00474930) runs.
// unit: the game's class renderer::PlugInRenderable (vtable 0x00738154, its type information)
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
class PlugInRenderable : public renderer::Renderable
{
public:
    virtual ~PlugInRenderable();
};

PlugInRenderable::~PlugInRenderable()
{
}
}
