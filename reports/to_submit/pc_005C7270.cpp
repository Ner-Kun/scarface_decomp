// verify: python portal/verify.py reports/to_submit/pc_005C7270.cpp --va 0x005C7270 --bin pc --match '??1HUDNPCHealthRestoreData@'
// bin: pc
// va: 0x005C7270
// what: HUDNPCHealthRestoreData destructor: puts back its vtable, then the HUDElementRestoreData base destructor (0x005A37E0) runs.
// unit: the game's class HUDNPCHealthRestoreData (vtable 0x007542C0, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElementRestoreData
{
public:
    virtual ~HUDElementRestoreData();
};
class HUDNPCHealthRestoreData : public HUDElementRestoreData
{
public:
    virtual ~HUDNPCHealthRestoreData();
};

HUDNPCHealthRestoreData::~HUDNPCHealthRestoreData()
{
}
