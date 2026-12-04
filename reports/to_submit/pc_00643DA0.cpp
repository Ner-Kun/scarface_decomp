// verify: python portal/verify.py reports/to_submit/pc_00643DA0.cpp --va 0x00643DA0 --bin pc --match '??1Track@'
// bin: pc
// va: 0x00643DA0
// what: fight::Track destructor: puts back its vtable, then the fight::Param base destructor (0x006433E0) runs.
// unit: the game's class fight::Track (vtable 0x00766364, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Param
{
public:
    virtual ~Param();
};
}
namespace fight {
class Track : public fight::Param
{
public:
    virtual ~Track();
};

Track::~Track()
{
}
}
