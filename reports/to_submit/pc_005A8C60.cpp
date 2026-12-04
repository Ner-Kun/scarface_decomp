// verify: python portal/verify.py reports/to_submit/pc_005A8C60.cpp --va 0x005A8C60 --bin pc --match '??1HUDMap2RestoreData@'
// bin: pc
// va: 0x005A8C60
// what: HUDMap2RestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class HUDMap2RestoreData (vtable 0x0074EF5C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class HUDMap2RestoreData : public HUDElementRestoreData
{
public:
    virtual ~HUDMap2RestoreData();
};

HUDMap2RestoreData::~HUDMap2RestoreData()
{
}
