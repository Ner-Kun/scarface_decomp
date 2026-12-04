// verify: python portal/verify.py reports/to_submit/pc_005CEA10.cpp --va 0x005CEA10 --bin pc --match '??1HUDTimerRestoreData@'
// bin: pc
// va: 0x005CEA10
// what: HUDTimerRestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class HUDTimerRestoreData (vtable 0x0075512C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class HUDTimerRestoreData : public HUDElementRestoreData
{
public:
    virtual ~HUDTimerRestoreData();
};

HUDTimerRestoreData::~HUDTimerRestoreData()
{
}
