// verify: python portal/verify.py reports/to_submit/pc_005F1560.cpp --va 0x005F1560 --bin pc --match '??1TapeMixTape@'
// bin: pc
// va: 0x005F1560
// what: TapeMixTape destructor: puts back its 2 vtables (main part, the TapePlaylist part at +0x20), then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class TapeMixTape (vtable 0x0075B344, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
    char m_Data[0x1C];
};
struct TapePlaylist
{
public:
    virtual void vfunc_00();
};
class TapeMixTape : public ScriptObject, public TapePlaylist
{
public:
    virtual ~TapeMixTape();
    virtual void vfunc_00();
};

TapeMixTape::~TapeMixTape()
{
}
