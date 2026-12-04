// verify: python portal/verify.py reports/to_submit/pc_0041EC60.cpp --va 0x0041EC60 --bin pc --match '??1ExecScriptFunctionTrack@'
// bin: pc
// va: 0x0041EC60
// what: ExecScriptFunctionTrack destructor: puts back its vtable, then the FightTrack base destructor (0x00435D70) runs.
// unit: the game's class ExecScriptFunctionTrack (vtable 0x00732504, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FightTrack
{
public:
    virtual ~FightTrack();
};
class ExecScriptFunctionTrack : public FightTrack
{
public:
    virtual ~ExecScriptFunctionTrack();
};

ExecScriptFunctionTrack::~ExecScriptFunctionTrack()
{
}
