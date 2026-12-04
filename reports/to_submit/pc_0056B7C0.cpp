// verify: python portal/verify.py reports/to_submit/pc_0056B7C0.cpp --va 0x0056B7C0 --bin pc --match '??1WallCover@'
// bin: pc
// va: 0x0056B7C0
// what: WallCover destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class WallCover (vtable 0x0074757C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class WallCover : public GameSetObject
{
public:
    virtual ~WallCover();
};

WallCover::~WallCover()
{
}
