// verify: python portal/verify.py reports/to_submit/pc_0041C860.cpp --va 0x0041C860 --bin pc --match '??1BlendTrack@'
// bin: pc
// va: 0x0041C860
// what: BlendTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class BlendTrack (vtable 0x0073188C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class BlendTrack : public FightTrack
{
public:
    virtual ~BlendTrack();
};

BlendTrack::~BlendTrack()
{
}
