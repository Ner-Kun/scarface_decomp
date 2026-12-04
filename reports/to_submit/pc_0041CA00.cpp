// verify: python portal/verify.py reports/to_submit/pc_0041CA00.cpp --va 0x0041CA00 --bin pc --match '??1CameraShakeTrack@'
// bin: pc
// va: 0x0041CA00
// what: CameraShakeTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class CameraShakeTrack (vtable 0x007319BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class CameraShakeTrack : public FightTrack
{
public:
    virtual ~CameraShakeTrack();
};

CameraShakeTrack::~CameraShakeTrack()
{
}
