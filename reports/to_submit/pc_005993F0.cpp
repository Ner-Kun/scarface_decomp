// verify: python portal/verify.py reports/to_submit/pc_005993F0.cpp --va 0x005993F0 --bin pc --match '??1NISDriveWorldStreamerTrack@'
// bin: pc
// va: 0x005993F0
// what: NISDriveWorldStreamerTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class NISDriveWorldStreamerTrack (vtable 0x0074BDAC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class NISDriveWorldStreamerTrack : public FightTrack
{
public:
    virtual ~NISDriveWorldStreamerTrack();
};

NISDriveWorldStreamerTrack::~NISDriveWorldStreamerTrack()
{
}
