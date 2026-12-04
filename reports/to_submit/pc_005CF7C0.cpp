// verify: python portal/verify.py reports/to_submit/pc_005CF7C0.cpp --va 0x005CF7C0 --bin pc --match '??1HUDMissionReadoutRestoreData@'
// bin: pc
// va: 0x005CF7C0
// what: HUDMissionReadoutRestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class HUDMissionReadoutRestoreData (vtable 0x007553CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class HUDMissionReadoutRestoreData : public HUDElementRestoreData
{
public:
    virtual ~HUDMissionReadoutRestoreData();
};

HUDMissionReadoutRestoreData::~HUDMissionReadoutRestoreData()
{
}
