// verify: python portal/verify.py reports/to_submit/pc_00470580.cpp --va 0x00470580 --bin pc --match '??1NISRenderable@'
// bin: pc
// va: 0x00470580
// what: renderer::NISRenderable destructor: puts back its vtable, then the renderer::Renderable base destructor (0x00474930) runs.
// unit: the game's class renderer::NISRenderable (vtable 0x00737FB4, its type information)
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
class NISRenderable : public renderer::Renderable
{
public:
    virtual ~NISRenderable();
};

NISRenderable::~NISRenderable()
{
}
}
