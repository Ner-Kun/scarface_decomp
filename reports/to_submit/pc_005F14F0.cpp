// verify: python portal/verify.py reports/to_submit/pc_005F14F0.cpp --va 0x005F14F0 --bin pc --match '??1TapeTrack@'
// bin: pc
// va: 0x005F14F0
// what: TapeTrack destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class TapeTrack (vtable 0x0075B2B4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class TapeTrack : public ScriptObject
{
public:
    virtual ~TapeTrack();
};

TapeTrack::~TapeTrack()
{
}
