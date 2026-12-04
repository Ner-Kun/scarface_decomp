// verify: python portal/verify.py reports/to_submit/pc_00598BD0.cpp --va 0x00598BD0 --bin pc --match '??1NISResourceLoaderTrack@'
// bin: pc
// va: 0x00598BD0
// what: NISResourceLoaderTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class NISResourceLoaderTrack (vtable 0x0074B85C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class NISResourceLoaderTrack : public FightTrack
{
public:
    virtual ~NISResourceLoaderTrack();
};

NISResourceLoaderTrack::~NISResourceLoaderTrack()
{
}
