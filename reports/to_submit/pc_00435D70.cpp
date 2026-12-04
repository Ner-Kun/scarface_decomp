// verify: python portal/verify.py reports/to_submit/pc_00435D70.cpp --va 0x00435D70 --bin pc --match '??1FightTrack@'
// bin: pc
// va: 0x00435D70
// what: FightTrack destructor: puts back its vtable, then the fight::Track base destructor (0x00643DA0) runs.
// unit: the game's class FightTrack (vtable 0x0073543C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Track
{
public:
    virtual ~Track();
};
}
class FightTrack : public fight::Track
{
public:
    virtual ~FightTrack();
};

FightTrack::~FightTrack()
{
}
