// verify: python portal/verify.py reports/to_submit/pc_00470490.cpp --va 0x00470490 --bin pc --match '??1MaskRenderable@'
// bin: pc
// va: 0x00470490
// what: renderer::MaskRenderable destructor: puts back its vtable, then the renderer::Renderable base destructor (0x00474930) runs.
// unit: the game's class renderer::MaskRenderable (vtable 0x00737F6C, its type information)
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
class MaskRenderable : public renderer::Renderable
{
public:
    virtual ~MaskRenderable();
};

MaskRenderable::~MaskRenderable()
{
}
}
