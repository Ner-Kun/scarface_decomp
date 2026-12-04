// verify: python portal/verify.py reports/to_submit/pc_00599100.cpp --va 0x00599100 --bin pc --match '??1NISHoldCameraPositionTrack@'
// bin: pc
// va: 0x00599100
// what: NISHoldCameraPositionTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class NISHoldCameraPositionTrack (vtable 0x0074BB04, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class NISHoldCameraPositionTrack : public FightTrack
{
public:
    virtual ~NISHoldCameraPositionTrack();
};

NISHoldCameraPositionTrack::~NISHoldCameraPositionTrack()
{
}
