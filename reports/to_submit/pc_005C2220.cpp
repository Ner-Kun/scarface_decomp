// verify: python portal/verify.py reports/to_submit/pc_005C2220.cpp --va 0x005C2220 --bin pc --match '??1HUDVisibilityRestoreData@'
// bin: pc
// va: 0x005C2220
// what: HUDVisibilityRestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class HUDVisibilityRestoreData (vtable 0x00752CF8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class HUDVisibilityRestoreData : public HUDElementRestoreData
{
public:
    virtual ~HUDVisibilityRestoreData();
};

HUDVisibilityRestoreData::~HUDVisibilityRestoreData()
{
}
