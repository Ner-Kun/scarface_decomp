// verify: python portal/verify.py reports/to_submit/pc_005B6260.cpp --va 0x005B6260 --bin pc --match '??1LookTutorialRestoreData@'
// bin: pc
// va: 0x005B6260
// what: LookTutorialRestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class LookTutorialRestoreData (vtable 0x00750FB0, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class LookTutorialRestoreData : public HUDElementRestoreData
{
public:
    virtual ~LookTutorialRestoreData();
};

LookTutorialRestoreData::~LookTutorialRestoreData()
{
}
