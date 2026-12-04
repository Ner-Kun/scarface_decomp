// verify: python portal/verify.py reports/to_submit/pc_00597970.cpp --va 0x00597970 --bin pc --match '??1NISFadeTrack@'
// bin: pc
// va: 0x00597970
// what: NISFadeTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class NISFadeTrack (vtable 0x0074AFDC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class NISFadeTrack : public FightTrack
{
public:
    virtual ~NISFadeTrack();
};

NISFadeTrack::~NISFadeTrack()
{
}
