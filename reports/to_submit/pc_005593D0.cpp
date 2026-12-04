// verify: python portal/verify.py reports/to_submit/pc_005593D0.cpp --va 0x005593D0 --bin pc --match '??1BoundarySphere@'
// bin: pc
// va: 0x005593D0
// what: BoundarySphere destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class BoundarySphere (vtable 0x007469BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class BoundarySphere : public GameSetObject
{
public:
    virtual ~BoundarySphere();
};

BoundarySphere::~BoundarySphere()
{
}
