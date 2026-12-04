// verify: python portal/verify.py reports/to_submit/pc_0041C640.cpp --va 0x0041C640 --bin pc --match '??1AnimationRewinderTrack@'
// bin: pc
// va: 0x0041C640
// what: AnimationRewinderTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class AnimationRewinderTrack (vtable 0x00731794, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class AnimationRewinderTrack : public FightTrack
{
public:
    virtual ~AnimationRewinderTrack();
};

AnimationRewinderTrack::~AnimationRewinderTrack()
{
}
