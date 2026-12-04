// verify: python portal/verify.py reports/to_submit/pc_0041C090.cpp --va 0x0041C090 --bin pc --match '??1AnimationRetargetingTrack@'
// bin: pc
// va: 0x0041C090
// what: AnimationRetargetingTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class AnimationRetargetingTrack (vtable 0x007315DC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class AnimationRetargetingTrack : public FightTrack
{
public:
    virtual ~AnimationRetargetingTrack();
};

AnimationRetargetingTrack::~AnimationRetargetingTrack()
{
}
