// verify: python portal/verify.py reports/to_submit/pc_0041F5B0.cpp --va 0x0041F5B0 --bin pc --match '??1TargetAnimationTrack@'
// bin: pc
// va: 0x0041F5B0
// what: TargetAnimationTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class TargetAnimationTrack (vtable 0x007328BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class TargetAnimationTrack : public FightTrack
{
public:
    virtual ~TargetAnimationTrack();
};

TargetAnimationTrack::~TargetAnimationTrack()
{
}
