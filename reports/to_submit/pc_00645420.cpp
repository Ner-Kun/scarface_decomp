// verify: python portal/verify.py reports/to_submit/pc_00645420.cpp --va 0x00645420 --bin pc --match '??1EnterExitScriptTrack@'
// bin: pc
// va: 0x00645420
// what: fight::EnterExitScriptTrack destructor: puts back its vtable, then the fight::Track base destructor (0x00643DA0) runs.
// unit: the game's class fight::EnterExitScriptTrack (vtable 0x007666AC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Track
{
public:
    virtual ~Track();
};
}
namespace fight {
class EnterExitScriptTrack : public fight::Track
{
public:
    virtual ~EnterExitScriptTrack();
};

EnterExitScriptTrack::~EnterExitScriptTrack()
{
}
}
