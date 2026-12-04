// verify: python portal/verify.py reports/to_submit/pc_00599160.cpp --va 0x00599160 --bin pc --match '??1NISScriptFunctionCallTrack@'
// bin: pc
// va: 0x00599160
// what: NISScriptFunctionCallTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class NISScriptFunctionCallTrack (vtable 0x0074BB8C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class NISScriptFunctionCallTrack : public FightTrack
{
public:
    virtual ~NISScriptFunctionCallTrack();
};

NISScriptFunctionCallTrack::~NISScriptFunctionCallTrack()
{
}
