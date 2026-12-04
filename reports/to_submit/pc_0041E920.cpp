// verify: python portal/verify.py reports/to_submit/pc_0041E920.cpp --va 0x0041E920 --bin pc --match '??1LocomotionTrack@'
// bin: pc
// va: 0x0041E920
// what: LocomotionTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class LocomotionTrack (vtable 0x007323C4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class LocomotionTrack : public FightTrack
{
public:
    virtual ~LocomotionTrack();
};

LocomotionTrack::~LocomotionTrack()
{
}
