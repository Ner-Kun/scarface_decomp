// verify: python portal/verify.py reports/to_submit/pc_005F0C00.cpp --va 0x005F0C00 --bin pc --match '??1TapeTrackLibrary@'
// bin: pc
// va: 0x005F0C00
// what: TapeTrackLibrary destructor: puts back its 2 vtables (main part, the TapePlaylist part at +0x40), then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class TapeTrackLibrary (vtable 0x0075AFEC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
    char m_Data[0x3C];
};
struct TapePlaylist
{
public:
    virtual void vfunc_00();
};
class TapeTrackLibrary : public GameGroup, public TapePlaylist
{
public:
    virtual ~TapeTrackLibrary();
    virtual void vfunc_00();
};

TapeTrackLibrary::~TapeTrackLibrary()
{
}
