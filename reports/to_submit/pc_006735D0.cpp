// verify: python portal/verify.py reports/to_submit/pc_006735D0.cpp --va 0x006735D0 --bin pc --match '??1Drawable@'
// bin: pc
// va: 0x006735D0
// what: pure3d::frontend::Drawable destructor: puts back its vtable, then the pure3d::frontend::Child base destructor (0x006A3040) runs.
// unit: the game's class pure3d::frontend::Drawable (vtable 0x00769444, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace pure3d {
namespace frontend {
class Child
{
public:
    virtual ~Child();
};
}
}
namespace pure3d {
namespace frontend {
class Drawable : public pure3d::frontend::Child
{
public:
    virtual ~Drawable();
};

Drawable::~Drawable()
{
}
}
}
